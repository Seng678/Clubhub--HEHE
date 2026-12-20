# Use case register · ITC Club Hub
Version 0.1 · 2026-12-20 · Team HEHE

# UC-02 · Register for an event
Primary actor: Student · Level: user goal
Stakeholders and interests:
- Student: a place in 1 minute or less, clear message when it is not possible.
- Organiser: an accurate list that never exceeds the room capacity.
- Club leader: events that fill up without overcrowding.
- Administrator: safe room limits are respected.

Precondition: The event is published and not hidden, and the student is identified by student ID.
Trigger: The student selects Register on an event.
Related: US-06, US-07, US-08, US-11 · FR-01 to FR-05, FR-17

## Main success scenario
1. The student opens the list of upcoming events (FR-01).
2. The system shows each event with title, date, time, location, places left and cancellation deadline.
3. The student selects an event and chooses Register.
4. The system checks that the event start is in the future.
5. The system checks that the student has no active Registration for this event.
6. The system checks that Registered and CheckedIn registrations are fewer than the capacity.
7. The system creates the Registration with RegistrationStatus Registered and reduces the places left by one.
8. The system shows a confirmation with the event, the start time and the cancellation deadline.

## Alternative flows
3a. The student is not identified: the system asks for the student ID; the use case continues at step 3, or ends if the student gives up.
4a. The event is in the past: the system rejects the registration with "Event already started"; no Registration is created; the use case ends.
5a. The student is already registered: the system rejects with "Already registered", shows the existing Registration; the use case ends.
6a. The event is full: the system rejects a normal registration and shows "FULL".
  6a1. The student chooses Join waiting list: the system creates a Registration with RegistrationStatus Waitlisted (Should, FR-17) and shows the waiting position; the use case ends.
  6a2. The student declines: the use case ends without a Registration.
7a. Saving fails (for example a crash or full disk): the system shows "Registration failed, please try again", keeps no partial Registration and the places left do not change; the use case ends (Lab-02 scenario on no lost registrations).

## Postcondition
Success: exactly one Registration of the student for the event exists with RegistrationStatus Registered, and the places left are reduced by one.
Failure: no new Registered Registration exists and the places left are unchanged (a Waitlisted Registration exists only after 6a1).

```mermaid
flowchart TD
  A(["Student selects Register"]) --> B{"Student identified?"}
  B -- "No (3a)" --> B1["Ask for student ID"] --> B
  B -- Yes --> C{"Event in the future?"}
  C -- "No (4a)" --> C1["Reject: Event already started"] --> Z1(["End: no registration"])
  C -- Yes --> D{"Already registered?"}
  D -- "Yes (5a)" --> D1["Reject: Already registered"] --> Z1
  D -- No --> E{"Place free?"}
  E -- "No (6a)" --> E1["Show FULL and offer waiting list"]
  E1 -- "Join (6a1)" --> E2["Create Registration Waitlisted"] --> Z2(["End: Waitlisted"])
  E1 -- "Decline (6a2)" --> Z1
  E -- Yes --> F["Create Registration Registered, places left minus 1"]
  F --> G{"Saved?"}
  G -- "No (7a)" --> G1["Show error, keep no partial data"] --> Z1
  G -- Yes --> H["Show confirmation with cancellation deadline"] --> Z3(["End: Registered"])
```