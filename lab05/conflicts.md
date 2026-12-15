# Conflicts · ITC Club Hub
Version 0.1 · 2026-12-15 · Team HEHE

## C1 · Phone number: mandatory or optional
- Positions: Organiser "make the phone number mandatory, we must be able to call no-shows" / Student representative "the phone number stays optional; collect only what is needed"
- Interests: the organiser wants to reach people who do not turn up and to plan the event; the student wants privacy and no unnecessary data (and our Lab-03 inventory says the phone is optional)
- Options: (a) phone mandatory for everyone; (b) phone optional, used only for SMS reminders; (c) phone optional, plus a separate opt-in "the organiser may call me about this event"
- Decision: (c). The phone stays optional. Students who opt in to being called let the organiser see the number for that event only. Everyone else gets e-mail reminders, which also lower the number of no-shows.
- Rationale: it serves the organiser's real interest (reaching no-shows) without collecting data from students who don't want to give it.
- Requirements created or changed: NFR-10 (phone read by the SMS service and, with separate consent, by the event's organiser), FR-12 (reminder), data inventory update in lab03
- Agreed by: <client>, <date>

## C2 · Cancellation deadline
- Positions: Club president "let students cancel until the event starts" / Organiser "close cancellation 48 hours before; we order food and print badges two days ahead"
- Interests: flexibility that attracts students vs a reliable headcount for ordering
- Options: (a) cancel until the start; (b) close 48 h before for every event; (c) keep 24 h as the default and let the organiser set a longer deadline (up to 72 h) for events that need advance orders
- Decision: (c)
- Rationale: it keeps the brief's 24-hour rule as the default and still protects events that need early orders.
- Requirements created or changed: FR-06 changed to "reject a cancellation after the event's cancellation deadline (default: 24 hours before the start)"; new FR-18: "The system shall let an organiser set the cancellation deadline of an event between 24 and 72 hours before the start."
- Agreed by: <client>, <date>

## C3 · Event approval
- Positions: Administrator "I want to approve every event before it becomes visible" / Club leaders "we must be able to publish on the same day; approval takes a week"
- Interests: quality control and safety vs speed
- Options: (a) approve every event; (b) approve only clubs, events publish at once; (c) publish at once, with the administrator able to hide an event afterwards
- Decision: (c)
- Rationale: the brief already requires that only approved clubs can publish, so a club-level check exists; hiding afterwards covers misuse without a week's delay.
- Requirements created or changed: FR-08 (unchanged), new FR-19: "The system shall let an administrator hide a published event."
- Agreed by: <client>, <date>