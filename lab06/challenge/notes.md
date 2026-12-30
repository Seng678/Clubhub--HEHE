# Lab-06 Challenge · Monthly Activity Report & Component Overview · Team HEHE · 2026-12-30

## Monthly activity report (Administrator)
- Scope: Aggregates approved clubs, published events, registrations, and check-in attendance across a calendar month.
- Inputs: Read-only queries over `Club`, `Event`, and `Registration` records (or repository aggregates); no mutation of active registrations.
- Outputs: Summary counts per club (events count, total registrations, checked-in count, attendance rate).

## Component overview (ITC Club Hub)
- `CLI / Web & Mobile Frontends` -> `RegistrationService` / Application Services
- Application Services -> `Club`, `Event`, `Student`, `Registration`, `registration_rules`
- Persistence layer -> `EventRepository`, `RegistrationRepository` (CSV/JSON backing)
- External system -> `Email Service` (reminders)
