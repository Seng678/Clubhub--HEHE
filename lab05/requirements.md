# Requirements (classified) · ITC Club Hub

Version 0.5 · 2026-12-22 · Team HEHE

Sources: needs N-01 to N-25 (teacher interview, `raw-needs.csv`), `Brief` (case-study brief), `Lab-02 S1` to `Lab-02 S6` (quality attribute scenarios), `Lab-03` (data inventory).

## User requirements

| UR | Statement | Needs | Type |
|----|-----------|-------|------|
| UR-01 | A club leader can request an event by stating its goal, duration and maximum number of participants. | N-01 | F |
| UR-02 | An administrator decides on each event request, and an event is public for registration only after approval. | N-02, N-22 | F |
| UR-03 | A student can see approved events and register for them. | N-03 | F |
| UR-04 | A student cannot register twice, for a full event or for a past event. | Brief | F |
| UR-05 | A student can cancel a registration until 24 hours before the start. | Brief | F |
| UR-06 | A student receives a reminder before an event. | Brief | F |
| UR-07 | An administrator can see the list of clubs and each club's weekly activity report. | N-04, N-14 | F |
| UR-08 | An administrator can screen and approve or reject a new club. | N-05, N-06, N-07, N-08 | F |
| UR-09 | An administrator can see whether an event can run and can avoid room and time conflicts. | N-09, N-10, N-11, N-12 | F |
| UR-10 | An organiser declares the slides, the tools and a facilitator before an event. | N-13 | F |
| UR-11 | An organiser can check in registered students and see who attended. | Brief | F |
| UR-12 | An administrator receives the participant list after each event and a monthly activity report per club. | N-15, N-16, N-17 | F |
| UR-13 | An organiser can contact students who joined an event. | N-18 | F |
| UR-14 | An organiser can register guests at the event while seats are available and stop extra guests when it is overcrowded. | N-20, N-21 | F |
| UR-15 | Personal data is protected and minimal, kept one year after the event, not shared, and e-mail about future events is sent only with consent. | N-19, N-23, N-24, N-25 | NF |
| UR-16 | Check-in confirms a scan within 1 second and keeps working when the hall Wi-Fi drops. | Lab-02 S2 | NF |
| UR-17 | A first-time student can register in under 60 seconds without help. | Lab-02 S3 | NF |
| UR-18 | A student can join a waiting list when an event is full (Should). | Brief | F |

## System requirements

| Id | Requirement | Refines | Category | Source |
|----|-------------|---------|----------|--------|
| FR-01 | The system shall list all events that an administrator has approved and whose start time is later than the current time. | UR-03 | - | N-03 |
| FR-02 | The system shall register a student for an event and set the Registration to Registered. | UR-03 | - | Brief |
| FR-03 | The system shall not allow the number of Registered and CheckedIn registrations of an event to exceed its capacity. | UR-04 | - | Brief |
| FR-04 | The system shall reject a second registration of the same student for the same event. | UR-04 | - | Brief |
| FR-05 | The system shall reject a registration for an event whose start time is not later than the current time. | UR-04 | - | Brief |
| FR-06 | The system shall reject a cancellation made less than 24 hours before the event start. | UR-05 | - | Brief |
| FR-07 | On a valid cancellation the system shall set the Registration to Cancelled and free one place. | UR-05 | - | Brief |
| FR-08 | The system shall allow only clubs with status Approved to request events. | UR-01 | - | Brief |
| FR-09 | The system shall create a registered club with status Pending. | UR-08 | - | N-05, N-06 |
| FR-10 | The system shall allow an administrator to set a Pending club to Approved or Rejected. | UR-08 | - | N-05, N-08 |
| FR-11 | The system shall require a goal, a duration, a maximum number of participants, a title, a start date and time, a location and a description for an event request. | UR-01 | - | N-01 |
| FR-12 | The system shall send a reminder to each registered student 24 hours before the event starts (value to be confirmed with the client, open question 9). | UR-06 | - | Brief |
| FR-13 | The system shall set a Registration to CheckedIn when an organiser checks in a registered student. | UR-11 | - | Brief |
| FR-14 | The system shall reject a check-in for a student who is not registered for the event. | UR-11 | - | Brief |
| FR-15 | The system shall show an organiser the number of registered and checked-in students of an event at any time before and after the start. | UR-11 | - | Brief, N-15 |
| FR-16 | The system shall produce a monthly report with the number of events and participants per club and flag clubs with no event in the month. | UR-12 | - | N-17 |
| FR-17 | When an event is full, the system shall set new registrations to Waitlisted (Should). | UR-18 | - | Brief |
| FR-18 | Withdrawn: the organiser does not set a cancellation deadline; a fixed 24-hour cutoff applies to every event (conflict C2). | - | - | - |
| FR-19 | Withdrawn: the client wants every event screened before it goes live (conflict C3). | - | - | - |
| FR-20 | The system shall store a guest's phone number only if the guest provides it, and use it only to contact the guest about an event, and delete it at once when the guest withdraws it. | UR-15 | - | N-23 |
| FR-21 | The system shall let an organiser record a check-in without a network connection and send it when the connection returns. | UR-16 | - | Lab-02 S2 |
| FR-22 | The system shall make an event visible to students only after an administrator has approved it. | UR-02 | - | N-02, N-22 |
| FR-23 | The system shall reject a club registration that lists fewer than three members. | UR-08 | - | N-06 |
| FR-24 | The system shall warn an administrator when two events use the same room and the start of one is earlier than the end (start plus duration) of the other. | UR-09 | - | N-10 |
| FR-25 | The system shall show an administrator the events with fewer than two registrations before their start. | UR-09 | - | N-09, N-12 |
| FR-26 | The system shall let an organiser declare the slide presentation, the tools and a facilitator before an event. | UR-10 | - | N-13 |
| FR-27 | The system shall give an administrator the participant list of each event after it ends. | UR-12 | - | N-15, N-16 |
| FR-28 | The system shall list all clubs with their status and their latest weekly activity report. | UR-07 | - | N-04 |
| FR-29 | The system shall let a club leader submit a weekly activity report. | UR-07 | - | N-14 |
| FR-30 | The system shall let an organiser register a guest at the event only while the number of registrations is below the capacity. | UR-14 | - | N-20, N-21 |
| FR-31 | The system shall show an organiser the e-mail address of the guests who joined the event and the student ID of the students who joined it. | UR-13 | - | N-18 |
| FR-32 | The system shall delete the personal data of an event's participants one year after the event. | UR-15 | - | N-19 |
| FR-33 | The system shall show an administrator the existing club activities when a new club is reviewed. | UR-08 | - | N-07 |
| FR-34 | The system shall show a club leader the status of an event request (Submitted, Approved or Rejected). | UR-02 | - | N-02, conflict C3 |
| FR-35 | The system shall reject a second check-in of a student who is already CheckedIn for the event. | UR-11 | - | Brief |
| FR-36 | The system shall reject the registration of a club that has no list of members. | UR-08 | - | N-05, N-06 |
| FR-37 | The system shall record a reason when an administrator sets a club to Rejected, and reject the decision if the reason is empty. | UR-08 | - | N-05, N-08 |
| FR-38 | When a Registration is cancelled and the event has Waitlisted registrations, the system shall set the oldest Waitlisted registration to Registered (Should). | UR-18 | - | Brief |
| NFR-01 | 99.5 % of registration requests succeed in the first 10 minutes after registration opens (Friday 18:00, 1,500 requests within those 10 minutes). | UR-03 | Reliability | Lab-02 S1 |
| NFR-02 | The check-in tick is shown within 1 second for 95 % of scans at up to 200 arrivals in 10 minutes on weak Wi-Fi. | UR-16 | Performance efficiency | Lab-02 S2 |
| NFR-03 | On the PWA prototype, 90 % of 10 test users find an event and register in at most 4 taps and 60 seconds, without help, on mobile data. | UR-17 | Interaction capability | Lab-02 S3 |
| NFR-04 | 100 % of 20 requests by a student for another club's attendance list are rejected, return 0 personal records and are logged within 1 minute. | UR-15 | Security | Lab-02 S4 |
| NFR-05 | Adding the waiting list takes at most 2 person-days, changes at most 4 files under include/ and src/, and all existing tests still pass. | UR-18 | Maintainability | Lab-02 S5 |
| NFR-06 | On the PWA prototype, 100 % of 12 test cases pass on 3 devices (Android Chrome, iPhone Safari, desktop Chrome). | UR-17 | Flexibility | Lab-02 S6 |
| NFR-07 | The system shall store only the student ID for students, show it masked in logs, and keep it for one year after the event. | UR-15 | Security | N-23, Lab-03 id |
| NFR-08 | The system shall store name, e-mail and optional phone for guests and keep them for one year after the event. | UR-15 | Security | N-23, N-19 |
| NFR-09 | The system shall send e-mails that promote future events only to people who gave consent (the reminder of FR-12 is not such an e-mail); consent is off by default. | UR-15 | Security | N-24, Lab-03 remindByEmail |
| NFR-10 | The system shall not share personal data with third parties. | UR-15 | Security | N-25 |
| NFR-11 | The system shall not collect national ID, home address or GPA. | UR-15 | Security | Lab-03 not collected |
| NFR-12 | The system shall send check-ins recorded offline within 60 seconds after the connection returns, with 0 check-ins lost (value to be confirmed with the client, open question 6). | UR-16 | Reliability | Lab-02 S2 |
| NFR-13 | 100 % of 20 test requests by an organiser for the attendance list of an event they do not organise are rejected. | UR-15 | Security | Lab-03 visibility |
| NFR-14 | Unplanned downtime is at most 3.6 hours in a 720-hour month (99.5 % availability). | UR-03 | Reliability | Lab-02 S1 |

## Rejected or deferred needs

| Need | Reason |
|------|--------|
| Payments, chat | Not requested by the client; out of scope for release 1 |
| Room booking and automatic room assignment | Not requested; the system only warns about room and time conflicts (FR-24) |
| Maximum event duration (part of N-09) | Deferred: the client gave no number; open question 1 |
| How long the head of department takes to decide (Q6) | Deferred: not answered; open question 2 |
