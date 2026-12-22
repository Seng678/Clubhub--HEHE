# ITC Club Hub · Software Requirements Specification
Structure adapted from ISO/IEC/IEEE 29148:2018

| Version | Date | Author | Change |
|---------|------|--------|--------|
| 0.1 | 2026-12-21 | Team HEHE (owner: Sinath Naihouy, Product Owner) | First draft from requirements.md v0.4 |
| 1.0 | 2026-12-22 | Team HEHE | Baseline after peer review by Team 1 (issue #7): FR-01, FR-05, FR-09, FR-10, FR-20, FR-24, FR-31, NFR-01, NFR-03, NFR-06, NFR-09 reworded; FR-36 to FR-38 added; assumptions A-10 and A-11 added |
| 1.1 | 2026-12-22 | Team HEHE | CR-001 (Lab-05 prototype validation): FR-39 added |

## 1 Introduction
### 1.1 Purpose
This document states what ITC Club Hub shall do and how well it shall do it. Its readers are the team (to build and test the product), the client (the teacher who plays the clubs office, to confirm that the requirements are right), the instructor and the teaching assistant (to assess the work) and the partner team (to review it).

### 1.2 Scope
**In scope (release 1):**
- registration and approval of clubs by an administrator
- event requests by approved clubs, with administrator approval before an event is visible to students
- registration of students and guests for an event, with capacity, duplicate and past-event rules
- cancellation up to 24 hours before the start, and an optional waiting list
- check-in at the door, including check-in without a network connection
- attendance, participant lists, weekly club reports and a monthly activity report
- reminders and contact with participants, and the protection of personal data
- a C++20 core with a command-line interface; the web (PWA) front end and the HTTP API are modelled only

**Out of scope:**
- payments and chat (not requested by the client)
- room booking and automatic room assignment; the system only warns about room and time conflicts (FR-24)
- a maximum event duration (the client gave no number; deferred, open question 1)
- the time the head of department takes to decide on an event request (not answered; deferred, open question 2)
- native mobile applications and a production database

### 1.3 Product overview
**Users:** students, guests (visitors who are not students), club leaders, organisers and administrators (the head of department and the clubs office). Club leaders and organisers are also students.

**Main functions:** a club leader registers a club and requests events; an administrator screens clubs and approves events; students see approved events, register, cancel and receive a reminder; organisers check participants in and see attendance; administrators receive the participant list and reports.

**Limitations:** release 1 is a C++20 command-line program that stores data in CSV files. The PWA for students and organisers and the web view for administrators (ADR-001) are modelled, not built. The semester has two sprints for construction.

### 1.4 Definitions
| Term | Definition |
|------|------------|
| Club | A student group registered with the clubs office; its ClubStatus is Pending, Approved or Rejected. |
| Event | A session organised by an approved club, with a title, a start date and time, a location, a capacity, a goal and a duration. |
| Event request | The proposal of an event that an administrator approves or rejects before the event is visible to students. |
| Registration | The record that a person takes part in an event; its RegistrationStatus is Registered, Cancelled, CheckedIn or Waitlisted. |
| Check-in | The act of confirming at the door that a registered person has arrived; it sets the Registration to CheckedIn. |
| Waiting list | The set of Registrations with status Waitlisted for an event that is full. |
| Capacity | The maximum number of Registered and CheckedIn registrations of an event. |
| Cancellation deadline | The point 24 hours before the event start; after it a student cannot cancel. |
| Organiser | A student who runs an event and checks participants in at the door. |
| Club leader | A student who registers a club and requests its events. |
| Administrator | The head of department or the clubs office, who approves clubs and events and receives reports. |
| Guest | A person who is not a student of the institute and who takes part in an event. |
| Personal data | Any information about an identifiable person: student ID, name, e-mail address and phone number. |

## 2 References
- `lab01/team-charter.md`, `lab01/problem-statement.md`, `lab01/stakeholders.md`
- `lab02/adr-001-application-type.md`, `lab02/quality-scenarios.md` (QAS-01 to QAS-06)
- `lab03/data-inventory.md`, `lab03/privacy-notice.md`, `lab03/retention-rules.md`
- `lab04/process-decision.md` (PDR-001), `lab04/reuse-inventory.md`
- `lab05/interview-notes.md`, `lab05/raw-needs.csv`, `lab05/requirements.md`, `lab05/conflicts.md`
- ISO/IEC/IEEE 29148:2018, Systems and software engineering, Life cycle processes, Requirements engineering

## 3 Specific requirements
### 3.1 External interfaces
**Command-line interface** (exit code 0 = success, 1 = input rows were skipped, 2 = wrong usage):

| Command | Status | Description |
|---------|--------|-------------|
| `clubhub list-events [events.csv]` | implemented | lists the valid events sorted by start time and reports each skipped row with its line number |
| `clubhub register`, `cancel`, `check-in`, `report` | planned | one command per function of section 3.2 |

**Files:**

| File | Status | Columns |
|------|--------|---------|
| `data/events.csv` | implemented | `id,title,start,location,capacity`; `start` as `YYYY-MM-DD HH:MM` |
| `data/students.csv`, `data/registrations.csv`, `data/clubs.csv` | planned | fields as in section 3.6 |

### 3.2 Functions
- FR-01 The system shall list all events that an administrator has approved and whose start time is later than the current time.
  Priority: Must · Source: N-03, UR-03 · Verification: test
- FR-02 The system shall register a student for an event and set the Registration to Registered.
  Priority: Must · Source: Brief, UR-03 · Verification: test
- FR-03 The system shall not allow the number of Registered and CheckedIn registrations of an event to exceed its capacity.
  Priority: Must · Source: Brief, UR-04 · Verification: test
- FR-04 The system shall reject a second registration of the same student for the same event.
  Priority: Must · Source: Brief, UR-04 · Verification: test
- FR-05 The system shall reject a registration for an event whose start time is not later than the current time.
  Priority: Must · Source: Brief, UR-04 · Verification: test
- FR-06 The system shall reject a cancellation made less than 24 hours before the event start.
  Priority: Must · Source: Brief, UR-05 · Verification: test
- FR-07 On a valid cancellation the system shall set the Registration to Cancelled and free one place.
  Priority: Must · Source: Brief, UR-05 · Verification: test
- FR-08 The system shall allow only clubs with status Approved to request events.
  Priority: Must · Source: Brief, UR-01 · Verification: test
- FR-09 The system shall create a registered club with status Pending.
  Priority: Must · Source: N-05, N-06, UR-08 · Verification: test
- FR-10 The system shall allow an administrator to set a Pending club to Approved or Rejected.
  Priority: Must · Source: N-05, N-08, UR-08 · Verification: test
- FR-11 The system shall require a goal, a duration, a maximum number of participants, a title, a start date and time, a location and a description for an event request.
  Priority: Must · Source: N-01, UR-01 · Verification: test
- FR-12 The system shall send a reminder to each registered student 24 hours before the event starts.
  Priority: Should · Source: Brief, UR-06 · Verification: test
- FR-13 The system shall set a Registration to CheckedIn when an organiser checks in a registered student.
  Priority: Must · Source: Brief, UR-11 · Verification: test
- FR-14 The system shall reject a check-in for a student who is not registered for the event.
  Priority: Must · Source: Brief, UR-11 · Verification: test
- FR-15 The system shall show an organiser the number of registered and checked-in students of an event at any time before and after the start.
  Priority: Should · Source: Brief, N-15, UR-11 · Verification: test
- FR-16 The system shall produce a monthly report with the number of events and participants per club and flag clubs with no event in the month.
  Priority: Should · Source: N-17, UR-12 · Verification: test
- FR-17 When an event is full, the system shall set new registrations to Waitlisted.
  Priority: Should · Source: Brief, UR-18 · Verification: test
- FR-20 The system shall store a guest's phone number only if the guest provides it, and use it only to contact the guest about an event, and delete it at once when the guest withdraws it.
  Priority: Should · Source: N-23, UR-15 · Verification: inspection
- FR-21 The system shall let an organiser record a check-in without a network connection and send it when the connection returns.
  Priority: Should · Source: Lab-02 S2, UR-16 · Verification: test
- FR-22 The system shall make an event visible to students only after an administrator has approved it.
  Priority: Must · Source: N-02, N-22, UR-02 · Verification: test
- FR-23 The system shall reject a club registration that lists fewer than three members.
  Priority: Must · Source: N-06, UR-08 · Verification: test
- FR-24 The system shall warn an administrator when two events use the same room and the start of one is earlier than the end (start plus duration) of the other.
  Priority: Should · Source: N-10, UR-09 · Verification: test
- FR-25 The system shall show an administrator the events with fewer than two registrations before their start.
  Priority: Could · Source: N-09, N-12, UR-09 · Verification: test
- FR-26 The system shall let an organiser declare the slide presentation, the tools and a facilitator before an event.
  Priority: Could · Source: N-13, UR-10 · Verification: demonstration
- FR-27 The system shall give an administrator the participant list of each event after it ends.
  Priority: Should · Source: N-15, N-16, UR-12 · Verification: test
- FR-28 The system shall list all clubs with their status and their latest weekly activity report.
  Priority: Should · Source: N-04, UR-07 · Verification: demonstration
- FR-29 The system shall let a club leader submit a weekly activity report.
  Priority: Should · Source: N-14, UR-07 · Verification: demonstration
- FR-30 The system shall let an organiser register a guest at the event only while the number of registrations is below the capacity.
  Priority: Should · Source: N-20, N-21, UR-14 · Verification: test
- FR-31 The system shall show an organiser the e-mail address of the guests who joined the event and the student ID of the students who joined it.
  Priority: Could · Source: N-18, UR-13 · Verification: demonstration
- FR-32 The system shall delete the personal data of an event's participants one year after the event.
  Priority: Must · Source: N-19, UR-15 · Verification: test
- FR-33 The system shall show an administrator the existing club activities when a new club is reviewed.
  Priority: Could · Source: N-07, UR-08 · Verification: demonstration
- FR-34 The system shall show a club leader the status of an event request (Submitted, Approved or Rejected).
  Priority: Should · Source: N-02, conflict C3, UR-02 · Verification: test
- FR-35 The system shall reject a second check-in of a student who is already CheckedIn for the event.
  Priority: Must · Source: Brief, UR-11 · Verification: test
- FR-36 The system shall reject the registration of a club that has no list of members.
  Priority: Must · Source: N-05, N-06, UR-08 · Verification: test
- FR-37 The system shall record a reason when an administrator sets a club to Rejected, and reject the decision if the reason is empty.
  Priority: Must · Source: N-05, N-08, UR-08 · Verification: test
- FR-38 When a Registration is cancelled and the event has Waitlisted registrations, the system shall set the oldest Waitlisted registration to Registered (first come, first served).
- FR-39 The system shall show the cancellation deadline of an event on the event page, on the registration confirmation and in "My registrations".
  Priority: Should · Source: Brief, UR-18 · Verification: test

### 3.3 Usability (interaction capability)
NFR-03 and NFR-06 apply to the modelled PWA (ADR-001), measured on a prototype; release 1 is a command-line program (CON-04).

- NFR-03 The PWA prototype shall let 90 % of 10 test users, without help and on mobile data, find an event and register in at most 4 taps and 60 seconds.
  Priority: Should · Source: Lab-02 S3 (QAS-03), UR-17 · Verification: demonstration
- NFR-06 The PWA prototype shall pass 100 % of 12 test cases on 3 devices (one Android phone with Chrome, one iPhone with Safari, one desktop with Chrome).
  Priority: Should · Source: Lab-02 S6 (QAS-06), UR-17 · Verification: test

### 3.4 Performance (performance efficiency)
- NFR-02 The system shall show the check-in confirmation within 1 second for 95 % of scans, at up to 200 arrivals in 10 minutes on weak Wi-Fi.
  Priority: Must · Source: Lab-02 S2 (QAS-02), UR-16 · Verification: test

### 3.5 Reliability (reliability)
- NFR-01 The system shall accept at least 99.5 % of registration requests during the first 10 minutes after registration opens, at a peak of 1,500 requests within those 10 minutes on a Friday at 18:00.
  Priority: Must · Source: Lab-02 S1 (QAS-01), UR-03 · Verification: analysis
- NFR-14 The system shall have at most 3.6 hours of unplanned downtime in a 720-hour month.
  Priority: Should · Source: Lab-02 S1 (QAS-01), UR-03 · Verification: analysis
- NFR-12 The system shall send each check-in recorded offline within 60 seconds after the connection returns, with 0 check-ins lost.
  Priority: Should · Source: Lab-02 S2 (QAS-02), UR-16 · Verification: test

### 3.6 Security and privacy
Personal data is stored as in the table below (from the Lab-03 data inventory, updated with the answers of the teacher interview). FR-32 and FR-20 also apply.

| Field | Who | Required | Who can see it | Retention | Deletion |
|-------|-----|----------|----------------|-----------|----------|
| Student ID | student | yes | organiser of the event and administrator; masked in logs | one year after the event | automatic (FR-32) |
| Name | guest | yes | organiser of the event and administrator | one year after the event | automatic (FR-32) |
| E-mail address | guest | yes | organiser of the event and administrator | one year after the event | automatic (FR-32) |
| Phone number | guest | optional | organiser of the event, only to contact the guest about the event | one year after the event, or at once when the guest withdraws it | automatic (FR-32) or on request |
| E-mail consent | all | optional, off by default | the notification function | until consent is withdrawn | on withdrawal |
| National ID, home address, GPA | - | not collected | nobody | not stored | not applicable |

- NFR-04 The system shall reject 100 % of 20 test requests by a student for the attendance list of another club's event, return 0 personal records and write each attempt to the log within 1 minute.
  Priority: Must · Source: Lab-02 S4 (QAS-04), UR-15 · Verification: test
- NFR-13 The system shall reject 100 % of 20 test requests by an organiser for the attendance list of an event that the organiser does not run.
  Priority: Must · Source: Lab-03 (visibility), UR-15 · Verification: test
- NFR-07 The system shall store only the student ID for students, show it masked in logs, and keep it for one year after the event.
  Priority: Must · Source: N-23, Lab-03 id, UR-15 · Verification: inspection
- NFR-08 The system shall store name, e-mail and optional phone for guests and keep them for one year after the event.
  Priority: Must · Source: N-23, N-19, UR-15 · Verification: inspection
- NFR-09 The system shall send e-mails that promote future events only to people who gave consent, with consent off by default; the reminder of FR-12 for an event the person registered for is not such an e-mail.
  Priority: Must · Source: N-24, Lab-03 remindByEmail, UR-15 · Verification: test
- NFR-10 The system shall not share personal data with third parties.
  Priority: Must · Source: N-25, UR-15 · Verification: inspection
- NFR-11 The system shall not collect national ID, home address or GPA.
  Priority: Must · Source: Lab-03 not collected, UR-15 · Verification: inspection

### 3.7 Design constraints
- CON-01 The system shall be implemented in C++20.
  Priority: Must · Source: Brief, Lab-01 · Verification: inspection
- CON-02 The system shall be built with CMake 3.28 or newer.
  Priority: Must · Source: Lab-01 · Verification: demonstration
- CON-03 The system shall store its data in CSV or JSON files.
  Priority: Must · Source: Brief · Verification: inspection
- CON-04 The system shall provide a command-line interface in release 1, with the PWA and the HTTP API modelled only.
  Priority: Must · Source: ADR-001 · Verification: demonstration
- CON-05 The core shall not read from or write to the console; only the code under src/cli/ does.
  Priority: Must · Source: Lab-02 · Verification: inspection
- CON-06 The source code shall be released under the MIT licence.
  Priority: Must · Source: Lab-03 · Verification: inspection
- NFR-05 The system shall allow the waiting list to be added in at most 2 person-days, with at most 4 files changed under include/ and src/ and 100 % of existing tests passing.
  Priority: Should · Source: Lab-02 S5 (QAS-05), UR-18 · Verification: inspection

## 4 Verification
Methods: test (an automated or scripted test passes or fails), demonstration (the team shows the function to the client), inspection (reading code, data or documents), analysis (calculation or measurement over time).

| Id | Method | How |
|----|--------|-----|
| FR-01 | test | CSV with approved and unapproved events, some in the past: only approved events that start later than now are listed |
| FR-02 | test | register a student; the Registration is Registered |
| FR-03 | test | fill an event to capacity, then register one more: rejected |
| FR-04 | test | register the same student twice: second one rejected |
| FR-05 | test | register for an event that started in the past and for one that starts at the current minute: both rejected |
| FR-06 | test | cancel at 24 h 1 min before start (accepted) and 23 h 59 min (rejected) |
| FR-07 | test | cancel validly: status Cancelled and places left +1 |
| FR-08 | test | a club with status Pending or Rejected requests an event: rejected |
| FR-09 | test | register a club: its status is Pending |
| FR-10 | test | approve and reject a Pending club: status Approved or Rejected |
| FR-11 | test | submit an event request with each field missing in turn: rejected |
| FR-12 | test | with a controlled clock, a reminder is produced at start minus 24 h |
| FR-13 | test | check in a registered student: status CheckedIn |
| FR-14 | test | check in a student with no Registration: rejected |
| FR-15 | test | the counts equal the Registered and CheckedIn registrations |
| FR-16 | test | one month of events: counts per club and the flag for a club with none |
| FR-17 | test | register for a full event: Registration Waitlisted |
| FR-20 | inspection | the guest phone field is empty unless given; used only by the contact function; withdrawing it erases it at once |
| FR-21 | test | record check-ins in the queue while offline; they are sent on reconnect |
| FR-22 | test | an unapproved event is absent from the student view |
| FR-23 | test | register a club with 2 members (rejected) and 3 members (accepted) |
| FR-24 | test | two events, same room, overlapping times: warning shown |
| FR-25 | test | an event with one registration appears in the administrator list |
| FR-26 | demonstration | an organiser declares slides, tools and a facilitator |
| FR-27 | test | after an event ends the administrator receives the participant list |
| FR-28 | demonstration | the administrator sees each club, its status and its latest weekly report |
| FR-29 | demonstration | a club leader submits a weekly report |
| FR-30 | test | register a guest below capacity (accepted) and at capacity (rejected) |
| FR-31 | demonstration | the organiser sees the e-mail addresses of the event's guests and the IDs of its students |
| FR-32 | test | with a controlled clock, data of events older than one year is deleted |
| FR-33 | demonstration | the review screen lists the existing club activities |
| FR-34 | test | the status moves Submitted, Approved or Rejected and is shown to the leader |
| FR-35 | test | check in the same student twice: second one rejected |
| FR-36 | test | register a club with an empty member list: rejected |
| FR-37 | test | reject a club with a reason (stored) and with an empty reason (decision refused) |
| FR-38 | test | event full with 2 Waitlisted; one cancellation: the older Waitlisted becomes Registered, the other stays |
| NFR-03 | demonstration | usability session on the PWA prototype with 10 first-time users, timed and counted by the team |
| NFR-06 | test | 12 manual test cases run on each device before the final demo |
| NFR-02 | test | simulate 200 scans in 10 minutes with the network throttled and time each confirmation |
| NFR-01 | analysis | load estimate and a replay of 1,500 requests against the registration function |
| NFR-14 | analysis | downtime log kept during the demo period, compared with 0.5 % of 720 hours |
| NFR-12 | test | queue 20 check-ins offline, restore the connection and compare sent with recorded |
| NFR-04 | test | 20 requests with changed event ids while logged in as a student |
| NFR-13 | test | 20 requests by an organiser for other organisers' events |
| NFR-07 | inspection | read the stored fields and the log output; retention checked together with FR-32 |
| NFR-08 | inspection | read the guest record fields and the retention rule |
| NFR-09 | test | a new person has consent off; no e-mail is produced until consent is given |
| NFR-10 | inspection | review of every outgoing interface: none carries personal data |
| NFR-11 | inspection | review of stored fields and input forms |
| NFR-05 | inspection | effort log and git diff --stat after the waiting list is added |
| CON-01 | inspection | read the repository files |
| CON-02 | demonstration | check the build files and sources |
| CON-03 | inspection | read the repository files |
| CON-04 | demonstration | check the build files and sources |
| CON-05 | inspection | read the repository files |
| CON-06 | inspection | read the repository files |

## 5 Appendices
### 5.1 Assumptions and dependencies
- A-01 The reminder is sent 24 hours before the event (FR-12). To be confirmed by the client, open question 9.
- A-02 Offline check-ins are sent within 60 seconds after the connection returns (NFR-12). To be confirmed by the client, open question 6.
- A-03 The cancellation deadline is 24 hours for every event (FR-06). To be confirmed by the client, open question 10.
- A-04 A club needs at least three members to be approved (FR-23). To be confirmed by the client, open question 11.
- A-05 The priorities in section 3.2 are proposals; the team and the client fix them in the planning session of Lab-05 task 5.
- A-06 Students are identified by their student ID; guests are identified by name and e-mail address.
- A-07 The PWA and the HTTP API are modelled only; release 1 delivers the C++ core and the command-line interface.
- A-08 The Lab-03 data inventory is updated to match section 3.6 (students store only the ID).
- A-09 The request, approval and reporting steps depend on the head of department, who decides on every event request.
- A-10 Students are contacted about an event they joined through their institute e-mail address derived from the student ID (FR-31); this is not stored by the system. To be confirmed by the client.
- A-11 The reminder of FR-12 is a service message about an event the person registered for, so it needs no marketing consent (NFR-09). To be confirmed by the client.

### 5.2 Glossary of abbreviations
| Abbreviation | Meaning |
|--------------|---------|
| ADR | Architecture decision record |
| CLI | Command-line interface |
| CSV | Comma-separated values file |
| FR | Functional requirement |
| NFR | Non-functional requirement |
| PWA | Progressive web application |
| QAS | Quality attribute scenario |
| SRS | Software requirements specification |
| UR | User requirement |

### 5.3 Withdrawn requirements
Ids are never reused. These ids were withdrawn after the client interview:

- FR-18: the organiser does not set a cancellation deadline; a fixed 24-hour cutoff applies to every event (conflict C2)
- FR-19: the client wants every event screened before it goes live (conflict C3)
