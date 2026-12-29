# Use case notes · ITC Club Hub

Version 1.0 · 2026-12-28 · Team HEHE
Authors: Mony Viseth Setha, Sinath Naihouy (Product Owner)
Diagram: "Club Hub use cases" on gicitc.com, version "Lab-06 v1.0".

## Actors
Student, Organiser, Club Leader and Administrator are the four roles in "As a ..." in lab05/user-stories.md. Email Service is the external system that delivers reminders (secondary actor).

## Relationships
- «include» Register for event → Identify student: every registration starts by identifying the student by student ID (US-07). The step is written once as its own use case so cancel and check-in can reuse it later.
- «extend» Join waiting list → Register for event: the waiting list is offered only when the event is full (BR-01). It is optional behaviour under a condition, and "Register for event" works without it. It is a Should feature (US-11).

## Use case to story
| Use case | Actor(s) | Stories |
|----------|----------|---------|
| Register club | Club Leader | US-01 |
| Approve or reject a pending club | Administrator | US-02 |
| Request event | Club Leader | US-03 |
| Approve event request | Administrator | US-03 (administrator side; decision C3) |
| Browse events | Student | US-06 |
| Register for event | Student | US-07, US-08 |
| Identify student | (included) | US-07 |
| Join waiting list | Student | US-11 |
| Cancel registration | Student | US-09 |
| Send reminder | Student, Email Service | US-10 |
| Check in a student | Organiser | US-13, US-14 |
| View monthly report | Administrator | US-17 |

## Not modelled
- US-04, US-05, US-12 and US-16 (all Won't) rely on requirements withdrawn after the teacher interview.
- US-08 (stopped when an event is full) is part of "Register for event".
- US-14 (check-in without a network) is a quality of "Check in a student", not a separate goal.
- US-15 (View attendance, Should) is not drawn yet. Add a use case for the Organiser if you want it.
- 