# V-model trace · REQ-12 · Team HEHE · v1.0 (2026-12-08)
Authors: Sov Kenkimseng 

## Requirement
**REQ-12** — A student can cancel a registration until 24 hours before the start of the event. Cancelling exactly 24 hours before the start is allowed; any later cancellation is rejected and the registration stays active.
Source: business rule "cancellation closes 24 hours before the start" (case-study brief). Owner: Product Owner, Sinath Naihouy. Planned in Sprint 2 (weeks 11-12, "Cancel and check in", lab04/iteration-plan.md). Inclusive boundary: see *Open question* below.

## Trace table
| Level | Left side (defines) | Right side (tests) | Status |
|-------|---------------------|--------------------|--------|
| Requirement | **REQ-12** (above) | **AT-12a / AT-12b**: the two Gherkin scenarios below, run by the client through the CLI at the Sprint 2 review (Fri 29 Jan 2027). Pass = both behave exactly as written. | Written now, run in Sprint 2 |
| System specification | **SYS-12**: command `clubhub cancel <studentId> <eventId>` (same sub-command style as `clubhub list-events`), reading `data/events.csv` and `data/registrations.csv`.<br>If `start − now ≥ 24 h`: status → `Cancelled`, one seat freed, prints `Registration cancelled. Seats left: <free>/<capacity>`, exit code 0.<br>Otherwise: prints `Cancellation closed: the event starts in less than 24 hours.` to stderr, exit code 1, no file is changed.<br>`now` = system clock floored to seconds; test-only override `CLUBHUB_NOW="YYYY-MM-DD HH:MM:SS"`. | **ST-12a**: `events.csv` E001 start `2026-11-07 14:00`, capacity 25; `registrations.csv` `R001,S001,E001,Registered`. Run `CLUBHUB_NOW="2026-11-06 14:00:00" clubhub cancel S001 E001` → exit 0, output `Seats left: 25/25`, R001 is `Cancelled` in the CSV.<br>**ST-12b**: same data, `CLUBHUB_NOW="2026-11-06 14:00:01"` → exit 1, the error message above, `registrations.csv` byte-identical to before. | Sprint 2 |
| Architecture design | **ARC-12**: `RegistrationService::cancel(studentId, eventId, now)` loads the `Event` through `EventRepository`, finds the `Registration` through `RegistrationRepository`, asks `canCancel(now, event.start())`, and saves only if allowed. `now` is passed in from `src/cli/main.cpp` and never read inside the service. | **IT-12a**: `RegistrationService` wired to `CsvEventRepository` + `CsvRegistrationRepository` on copies of `tests/data/*.csv` in a temporary folder; `cancel("S001", "E001", start − 24 h)` succeeds and re-reading `registrations.csv` shows `Cancelled`.<br>**IT-12b**: same setup, `now = start − 24 h + 1 s` → returns the "cancellation closed" error, file unchanged. | Sprint 2 |
| Module design | **MOD-12**: `canCancel(now, start)` in `include/clubhub/CancellationPolicy.hpp`, returns `start − now ≥ 24 h`. Pure, `constexpr`, no I/O. | `tests/cancellation_rule_test.cpp` (part of `clubhub_tests`):<br>**UT-12a** now = start − 24 h → `true` (boundary)<br>**UT-12b** now = start − 24 h + 1 s → `false` (boundary)<br>**UT-12c** now = start − 7 days → `true` (class "well before")<br>**UT-12d** now = start + 1 h → `false` (class "already started")<br>**UT-12e** start from `parseTimePoint("2026-11-07 14:00")` → same boundary results | **Done, green in CTest** |

Coverage: REQ-12 → AT-12a, AT-12b · SYS-12 → ST-12a, ST-12b · ARC-12 → IT-12a, IT-12b · MOD-12 → UT-12a–e. Both boundary values (exactly 24 h, one second less) are tested on every level.

## Acceptance test AT-12 (Gherkin)
```gherkin
Feature: Cancel a registration (REQ-12, acceptance test AT-12)

  Background:
    Given the event "Robotics Workshop" starts on 2026-11-07 at 14:00
    And the event "Robotics Workshop" has a capacity of 25
    And student "S001" is registered for "Robotics Workshop"

  Scenario: Cancellation exactly 24 hours before the start is allowed   # AT-12a
    Given the current time is 2026-11-06 14:00
    When student "S001" cancels the registration
    Then the registration status is "Cancelled"
    And one seat becomes free

  Scenario: Cancellation less than 24 hours before the start is rejected   # AT-12b
    Given the current time is 2026-11-06 14:00:01
    When student "S001" cancels the registration
    Then the cancellation is rejected with the message "Cancellation closed: the event starts in less than 24 hours."
    And the registration status is still "Registered"
    And the number of free seats is unchanged
```
The client runs both scenarios at the review with `CLUBHUB_NOW`, so the event date in the past does not matter.

## Design decisions that make the trace testable
- **Time is a parameter.** No class reads the system clock except `main`. This lets the unit, integration and system tests hit the boundary to the second.
- **Two precisions on purpose.** Event start times are minutes (`clubhub::TimePoint`, CSV format `YYYY-MM-DD HH:MM`), but `now` is seconds, otherwise "one second too late" could not exist. `canCancel` takes `sys_seconds`; a minute time point converts to it implicitly (checked by UT-12e).
- **One rule, one place.** The number 24 appears only in `canCancel`; the service and the CLI call it, so the four levels test the same rule instead of four copies of it.
- **Time zone.** All times are ITC local time (Asia/Phnom_Penh), as `include/clubhub/event.hpp` already states. Cambodia has no daylight-saving time, so 24 hours of wall-clock time is always exactly 24 hours.

## Open question for the client (checkpoint 1, week 8)
Does "until 24 hours before" include exactly 24 hours? Our design says **yes** (`>=`). If the client says no, we change `>=` to `>` and swap the expected results of UT-12a, IT-12a, ST-12a and AT-12a; every other test stays the same.