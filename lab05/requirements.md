# Requirements (classified) · ITC Club Hub
Version 0.2 · 2026-12-15 · Team HEHE

## User requirements
| UR | Statement | Needs | Type |
|----|-----------|-------|------|
| UR-01 | A student can see the upcoming events of all approved clubs. | N-01 | F |
| UR-02 | A student can register for an event. | Brief | F |
| UR-03 | A student cannot register twice, for a full event or for a past event. | N-10, N-11, N-12 | F |
| UR-04 | A student can cancel a registration before the deadline. | N-08 | F |
| UR-05 | A student receives a reminder before an event. | N-07 | F |
| UR-06 | A club leader can register a club and publish events once it is approved, without long delay. | N-13 | F |
| UR-07 | An administrator can approve or reject clubs. | N-14 | F |
| UR-08 | An organiser can check registered students in at the door. | Brief | F |
| UR-09 | An organiser can see how many registered students actually attended. | N-05 | F |
| UR-10 | An administrator can see a monthly activity report across clubs. | N-14 | F |
| UR-11 | Check-in is fast and keeps working when the hall Wi-Fi drops. | N-02, N-03 | NF |
| UR-12 | A first-time student can register in under 60 seconds without help. | N-06 | NF |
| UR-13 | Student data is protected and organisers only see attendance of their own events. | N-16 | NF |
| UR-14 | An organiser can reach students who do not turn up. | N-04 | F |
| UR-15 | An organiser can see the number of registrations ahead of the event. | N-09 | F |
| UR-16 | A student can join a waiting list when an event is full. | N-15 | F |

## System requirements
| Id | Requirement | Refines | Category |
|----|-------------|---------|----------|
| FR-01 | The system shall list all upcoming events of approved clubs. | UR-01 | - |
| FR-02 | The system shall register a student for an event and set the Registration to Registered. | UR-02 | - |
| FR-03 | The system shall not allow the number of Registered and CheckedIn registrations of an event to exceed its capacity. | UR-03 | - |
| FR-04 | The system shall reject a second registration of the same student for the same event. | UR-03 | - |
| FR-05 | The system shall reject a registration for an event whose start time is in the past. | UR-03 | - |
| FR-06 | The system shall reject a cancellation made after the event's cancellation deadline (default: 24 hours before the start). | UR-04 | - |
| FR-07 | On a valid cancellation the system shall set the Registration to Cancelled and free one place. | UR-04 | - |
| FR-08 | The system shall allow only clubs with status Approved to publish events. | UR-06 | - |
| FR-09 | The system shall create a registered club with status Pending. | UR-06 | - |
| FR-10 | The system shall allow an administrator to set a Pending club to Approved or Rejected. | UR-07 | - |
| FR-11 | The system shall let a club leader publish an event with title, start date and time, location, capacity and description. | UR-06 | - |
| FR-12 | The system shall send a reminder to each registered student <time agreed with the client> before the event starts. | UR-05 | - |
| FR-13 | The system shall set a Registration to CheckedIn when an organiser checks in a registered student. | UR-08 | - |
| FR-14 | The system shall reject a check-in for a student who is not registered for the event. | UR-08 | - |
| FR-15 | The system shall show an organiser the number of registered and checked-in students of an event at any time before and after the start. | UR-09, UR-15 | - |
| FR-16 | The system shall produce a monthly report with the number of events and attendees per club. | UR-10 | - |
| FR-17 | When an event is full, the system shall set new registrations to Waitlisted (Should). | UR-16 | - |
| FR-18 | The system shall let an organiser set the cancellation deadline of an event between 24 and 72 hours before the start. | UR-04 | - |
| FR-19 | The system shall let an administrator hide a published event. | UR-06 | - |
| FR-20 | The system shall show an organiser the phone number of a registered student only if the student gave a separate consent to be called about that event. | UR-14 | - |
| FR-21 | The system shall let an organiser record a check-in without a network connection and send it when the connection returns. | UR-11 | - |
| FR-22 | The system shall reject a second check-in of a student who is already CheckedIn for the event. | UR-08 | - |
| NFR-01 | 99.5 % of registration requests succeed in the first 10 minutes after registration opens (Friday 18:00, about 1,500 requests); unplanned downtime is at most 3.6 hours per month. | UR-12 | Reliability |
| NFR-02 | The check-in tick is shown within 1 second for 95 % of scans at up to 200 arrivals in 10 minutes on weak Wi-Fi (the client expects 100; we design for 200 as a safety margin). | UR-11 | Performance efficiency |
| NFR-03 | 90 % of 10 test users find an event and register in at most 4 taps and 60 seconds, without help, on mobile data. | UR-12 | Interaction capability |
| NFR-04 | 100 % of 20 requests by a student for another club's attendance list are rejected, return 0 personal records and are logged within 1 minute. | UR-13 | Security |
| NFR-05 | Adding the waiting list takes at most 2 person-days, changes at most 4 files under include/ and src/, and all existing tests still pass. | UR-16 | Maintainability |
| NFR-06 | 100 % of 12 test cases pass on 3 devices (Android Chrome, iPhone Safari, desktop Chrome). | UR-12 | Flexibility |
| NFR-07 | The system shall store the student ID, show it masked in logs and keep it for the active membership plus one semester; visible to club officers. | UR-13 | Security |
| NFR-08 | The system shall store the full name and the university email for the same period; visible to club officers. | UR-13 | Security |
| NFR-09 | The system shall send reminder e-mails only if the student has opted in; the opt-in is off by default and kept until withdrawn or until membership ends. | UR-13 | Security |
| NFR-10 | The system shall store the phone number only after explicit SMS consent, erase it immediately when consent is withdrawn, and let only the SMS service and, with separate consent (FR-20), the event's organiser read it. | UR-13 | Security |
| NFR-11 | The system shall not collect national ID, home address or GPA. | UR-13 | Security |
| NFR-12 | The system shall send check-ins recorded offline within <time agreed with the client> after the connection returns, with 0 check-ins lost. | UR-11 | Reliability |
| NFR-13 | 100 % of requests by an organiser for the attendance list of an event they do not organise are rejected. | UR-13 | Security |

Sources of the quality and privacy requirements: NFR-01 to NFR-06 come from Lab-02 QAS-01 to QAS-06; NFR-07 to NFR-11 come from the Lab-03 data inventory (id, name, email, remindByEmail, phone, not collected).

## Rejected or deferred needs
| Need | Reason |
|------|--------|
| Payments, chat, room booking | Not requested by the client; out of scope for release 1 |