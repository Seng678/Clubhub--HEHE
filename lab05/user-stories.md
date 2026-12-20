# User stories · ITC Club Hub
Version 0.2 · 2026-12-20 · Team HEHE

Stories are ordered as a user meets them. FR ids refer to `requirements.md` v0.2. Priority and Size are filled in task 5.
Domain words: Club, Event, Student, Registration, ClubStatus, RegistrationStatus.

---

### US-01 · Register a club
**As a** club leader **I want** to register my club
**so that** it can publish events once it is approved.
Priority: TBD · Source: FR-09 · Size: TBD

```gherkin
Scenario: New club is pending
  Given no club named "Robotics Club" exists
  When I register "Robotics Club" with a description and my student ID
  Then the ClubStatus is Pending
  And the administrator sees it in the list of clubs to approve

Scenario: Duplicate club name
  Given a club named "Robotics Club" exists
  When I register "Robotics Club"
  Then the registration is rejected with "Club name already used"
```

### US-02 · Approve or reject a club
**As an** administrator **I want** to approve or reject a pending club
**so that** only clubs that Student Affairs knows can run events.
Priority: TBD · Source: FR-10 · Size: TBD

```gherkin
Scenario: Approve a pending club
  Given "Robotics Club" has ClubStatus Pending
  When I approve "Robotics Club"
  Then the ClubStatus is Approved
  And the club leader can publish events

Scenario: Decide on a club that is not pending
  Given "Chess Club" has ClubStatus Rejected
  When I try to approve "Chess Club" without a new registration
  Then the change is refused with "Only Pending clubs can be approved or rejected"
  And the ClubStatus stays Rejected
```

### US-03 · Publish an event
**As a** club leader **I want** to publish an event with title, date and time, location, capacity and description
**so that** students can find and join it on the same day I decide to run it.
Priority: TBD · Source: FR-08, FR-11 · Size: TBD

```gherkin
Scenario: Approved club publishes an event
  Given "Robotics Club" has ClubStatus Approved
  When I publish "Arduino 101" on 2026-12-24 at 17:00 in "F-201" with capacity 50
  Then the event is visible in the list of upcoming events at once
  And its capacity is 50

Scenario: Club that is not approved cannot publish
  Given "Chess Club" has ClubStatus Pending
  When I publish "Chess Night"
  Then the event is rejected with "Only approved clubs can publish events"
  And the list of upcoming events does not contain "Chess Night"

Scenario: Capacity is not a positive number
  Given "Robotics Club" has ClubStatus Approved
  When I publish "Arduino 101" with capacity 0
  Then the event is rejected with "Capacity must be at least 1"
```

### US-04 · Hide a published event
**As an** administrator **I want** to hide a published event
**so that** I can stop misuse without approving every event in advance (decision C3).
Priority: TBD · Source: FR-19 · Size: TBD

```gherkin
Scenario: Hide an event
  Given the event "Arduino 101" is published and visible
  When I hide "Arduino 101"
  Then "Arduino 101" no longer appears in the list of upcoming events

Scenario: Hide an event that does not exist
  Given no event with id "E-999" exists
  When I try to hide event "E-999"
  Then I get the message "Event not found"
```

### US-05 · Set the cancellation deadline of an event
**As an** organiser **I want** to set a longer cancellation deadline for an event
**so that** I know the final headcount before I order food and print badges (decision C2).
Priority: TBD · Source: FR-18, FR-06 · Size: TBD

```gherkin
Scenario: Organiser sets 48 hours
  Given the event "Workshop" has the default deadline of 24 hours
  When I set the cancellation deadline of "Workshop" to 48 hours before the start
  Then the event page shows "Cancel until 48 hours before the start"

Scenario: Deadline outside the allowed range
  Given the event "Workshop" exists
  When I set the cancellation deadline to 12 hours before the start
  Then the change is rejected with "Deadline must be between 24 and 72 hours"
  And the deadline stays 24 hours

Scenario: Upper boundary
  Given the event "Workshop" exists
  When I set the cancellation deadline to 73 hours before the start
  Then the change is rejected with "Deadline must be between 24 and 72 hours"
```

### US-06 · Browse upcoming events
**As a** student **I want** to see the upcoming events of all approved clubs in one place
**so that** I do not miss events that are announced in many Telegram and Facebook groups.
Priority: TBD · Source: FR-01 · Size: TBD

```gherkin
Scenario: Events of several clubs are listed
  Given "Robotics Club" and "Music Club" are Approved and each has one future event
  When I open the list of events
  Then I see 2 events with title, date, time, location and places left

Scenario: Past, hidden and unapproved-club events are not shown
  Given one event started yesterday, one event is hidden, and one event belongs to a Pending club
  When I open the list of events
  Then none of these 3 events is shown

Scenario: No events
  Given no future event exists
  When I open the list of events
  Then I see "No upcoming events"
```

### US-07 · Register for an event
**As a** student **I want** to register for an event
**so that** I have a place and the organiser knows I am coming.
Priority: TBD · Source: FR-02, FR-04, FR-05 · Size: TBD

```gherkin
Scenario: Successful registration
  Given the event "Arduino 101" starts in 3 days with 3 places left
  And I am not registered for it
  When I register for "Arduino 101"
  Then my Registration has RegistrationStatus Registered
  And the event shows 2 places left

Scenario: Duplicate registration
  Given I am already Registered for "Arduino 101"
  When I register for "Arduino 101" again
  Then the registration is rejected with "Already registered"
  And the event still counts 1 registration for me

Scenario: Event in the past
  Given the event "Old Workshop" started 1 hour ago
  When I register for "Old Workshop"
  Then the registration is rejected with "Event already started"
  And no Registration is created
```

### US-08 · Be stopped when an event is full
**As a** student **I want** to see clearly that an event is full
**so that** I do not travel to an overcrowded room (the 70 students in a 50-seat room of Q4).
Priority: TBD · Source: FR-03 · Size: TBD

```gherkin
Scenario: Last place is taken
  Given the event "Hackathon" has capacity 50 and 49 Registered or CheckedIn registrations
  When I register for "Hackathon"
  Then my Registration has RegistrationStatus Registered
  And the event shows 0 places left and the label "FULL"

Scenario: Registration for a full event
  Given the event "Hackathon" has capacity 50 and 50 Registered or CheckedIn registrations
  When I register for "Hackathon"
  Then the registration is rejected with "Event is full"
  And the number of Registered and CheckedIn registrations stays 50
```

### US-09 · Cancel a registration
**As a** student **I want** to cancel my registration before the deadline
**so that** my place is free for another student and the club does not waste food.
Priority: TBD · Source: FR-06, FR-07 · Size: TBD

```gherkin
Scenario: Cancel just before the deadline (24 h 01 min before the start)
  Given I am Registered for "Arduino 101" which starts in 24 hours and 1 minute
  And the event has 2 places left
  When I cancel my registration
  Then my RegistrationStatus is Cancelled
  And the event shows 3 places left

Scenario: Cancel just after the deadline (23 h 59 min before the start)
  Given I am Registered for "Arduino 101" which starts in 23 hours and 59 minutes
  When I cancel my registration
  Then the cancellation is rejected with "Cancellation closed"
  And my RegistrationStatus stays Registered

Scenario: Longer deadline set by the organiser
  Given the cancellation deadline of "Workshop" is 48 hours
  And I am Registered for "Workshop" which starts in 47 hours and 59 minutes
  When I cancel my registration
  Then the cancellation is rejected with "Cancellation closed"
```

### US-10 · Receive a reminder
**As a** student **I want** a reminder before an event I registered for
**so that** I remember to come or cancel in time.
Priority: TBD · Source: FR-12, NFR-09 · Size: TBD

```gherkin
Scenario: Reminder for a student who opted in
  Given I am Registered for "Arduino 101" and remindByEmail is on
  When the reminder time before the start is reached
  Then an e-mail reminder is sent to my university address
  And it names the event, the time and the cancellation deadline

Scenario: No reminder without opt-in
  Given I am Registered for "Arduino 101" and remindByEmail is off
  When the reminder time before the start is reached
  Then no reminder is sent to me

Scenario: No reminder after cancellation
  Given my RegistrationStatus is Cancelled
  When the reminder time before the start is reached
  Then no reminder is sent to me
```

### US-11 · Join a waiting list
**As a** student **I want** to join a waiting list when an event is full
**so that** I get a place if someone cancels.
Priority: TBD · Source: FR-17 · Size: TBD

```gherkin
Scenario: Join the waiting list
  Given the event "Hackathon" is full
  When I choose "Join waiting list"
  Then my Registration has RegistrationStatus Waitlisted
  And the number of Registered and CheckedIn registrations stays at the capacity

Scenario: Waiting list on an event with free places
  Given the event "Arduino 101" has 3 places left
  When I register for "Arduino 101"
  Then my RegistrationStatus is Registered, not Waitlisted
```

### US-12 · Consent to be called about an event
**As a** student **I want** to decide whether the organiser may call me about an event
**so that** I keep my phone number private unless I agree.
Priority: TBD · Source: FR-20, NFR-10 · Size: TBD

```gherkin
Scenario: Student gives consent
  Given I am Registered for "Workshop" and gave my phone number
  When I tick "The organiser may call me about this event"
  Then the organiser of "Workshop" can see my phone number for this event only

Scenario: Student withdraws consent
  Given I gave consent for "Workshop"
  When I withdraw my consent
  Then the organiser of "Workshop" no longer sees my phone number

Scenario: Phone number is optional
  Given I register without a phone number
  When I finish the registration
  Then the Registration is Registered
  And no consent option for calls is offered
```

### US-13 · Check in a student at the door
**As an** organiser **I want** to check in a registered student by student ID
**so that** I know who really came and the queue stays short.
Priority: TBD · Source: FR-13, FR-14, FR-22 · Size: TBD

```gherkin
Scenario: Registered student
  Given student "S-1001" is Registered for "Arduino 101"
  When I check in "S-1001"
  Then the RegistrationStatus is CheckedIn
  And I see "Checked in" within 1 second

Scenario: Student not registered
  Given student "S-2002" has no Registration for "Arduino 101"
  When I check in "S-2002"
  Then the check-in is rejected with "Not registered for this event"

Scenario: Student already checked in
  Given student "S-1001" has RegistrationStatus CheckedIn for "Arduino 101"
  When I check in "S-1001" again
  Then I see "Already checked in"
  And the number of checked-in students does not change
```

### US-14 · Check in when the Wi-Fi is down
**As an** organiser **I want** check-in to keep working without a network
**so that** a Wi-Fi drop in the hall does not create a queue outside.
Priority: TBD · Source: FR-21, NFR-12 · Size: TBD

```gherkin
Scenario: Offline check-in is stored
  Given the connection is lost
  And student "S-1001" is Registered for "Arduino 101"
  When I check in "S-1001"
  Then I see "Checked in (waiting to sync)"
  And the check-in is stored on the device

Scenario: Sync after the connection returns
  Given 20 check-ins were recorded offline
  When the connection returns
  Then all 20 check-ins are sent
  And 0 check-ins are lost
  And the 20 Registrations have RegistrationStatus CheckedIn
```

### US-15 · See attendance of my event
**As an** organiser **I want** to see how many registered students came
**so that** I can plan the headcount before the event and report it afterwards.
Priority: TBD · Source: FR-15, NFR-13 · Size: TBD

```gherkin
Scenario: Counts before and after the start
  Given "Arduino 101" has 40 Registered registrations of which 32 are CheckedIn
  When I open the attendance of "Arduino 101"
  Then I see "Registered: 40" and "Checked in: 32"

Scenario: Event of another organiser
  Given I do not organise "Music Night"
  When I open the attendance list of "Music Night"
  Then the request is rejected with "Not allowed"
  And no personal data is shown
```

### US-16 · Reach students who consented to a call
**As an** organiser **I want** to see the phone number of consenting students who did not show up
**so that** I can call them and free the place or learn why.
Priority: TBD · Source: FR-20 · Size: TBD

```gherkin
Scenario: Consenting no-show
  Given student "S-1001" is Registered, did not check in, and consented to be called
  When I open the no-show list of "Workshop"
  Then I see the phone number of "S-1001"

Scenario: Student without consent
  Given student "S-3003" did not check in and did not consent
  When I open the no-show list of "Workshop"
  Then "S-3003" is listed without a phone number
```

### US-17 · Monthly activity report
**As an** administrator **I want** a monthly report of events and attendees per club
**so that** I can see which clubs are active.
Priority: TBD · Source: FR-16 · Size: TBD

```gherkin
Scenario: Report for a month
  Given "Robotics Club" held 3 events in November 2026 with 120 CheckedIn attendees in total
  When I request the report for November 2026
  Then the row for "Robotics Club" shows 3 events and 120 attendees

Scenario: Month without events
  Given no event took place in January 2027
  When I request the report for January 2027
  Then I see "No activity in this month"
```

---

## Coverage check
| Role | Stories |
|------|---------|
| Student | US-06, 07, 08, 09, 10, 11, 12 |
| Club leader | US-01, 03 |
| Organiser | US-05, 13, 14, 15, 16 |
| Administrator | US-02, 04, 17 |

| Business rule | Scenario |
|---------------|----------|
| Capacity cannot be exceeded | US-08 |
| No double registration | US-07 |
| Cancellation closes 24 h before (both sides) | US-09 |
| No registration for past events | US-07 |
| Only approved clubs publish | US-03 |

## INVEST check (3 stories)
| INVEST | US-13 · Check in at the door |
|--------|------------------------------|
| Independent | Needs registrations (US-07) but can be built and demonstrated with test data. |
| Negotiable | How the student is identified (typed ID, scan) is open; "only Registered students" is not. |
| Valuable | Gives the real attendance and removes the long queue the organiser described (Q10). |
| Estimable | Clear rules and three scenarios; the team sizes it in planning poker (task 5). |
| Small | Fits in one sprint; offline mode (US-14) and attendance counts (US-15) are separate. |
| Testable | Three scenarios: registered, not registered, already checked in. |

| INVEST | US-07 · Register for an event |
|--------|-------------------------------|
| Independent | Needs a published event (US-03) but can run on test data; capacity (US-08) and waiting list (US-11) are separate. |
| Negotiable | Screen layout and confirmation text are open; the duplicate and past-event rules are fixed. |
| Valuable | Replaces the Google Form and the copied sheet (Q1, Q2). |
| Estimable | The three rules are known and map to FR-02, FR-04, FR-05. |
| Small | One command and three checks; fits well inside one sprint. |
| Testable | Success, duplicate and past-event scenarios with visible messages and counts. |

| INVEST | US-14 · Check in when the Wi-Fi is down |
|--------|-----------------------------------------|
| Independent | Depends on US-13; the sync can be tested with a simulated connection loss. |
| Negotiable | Storage format on the device and sync trigger are open; "0 check-ins lost" is not. |
| Valuable | Prevents a stalled gate when the hall Wi-Fi drops (Q5). |
| Estimable | Risky because of sync; estimate in planning poker. If it exceeds 8 points, split into "store offline" and "sync". |
| Small | Likely the biggest story; the split above keeps each part within a sprint. |
| Testable | Both scenarios give counts (20 sent, 0 lost) and statuses. |