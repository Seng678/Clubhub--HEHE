# SRS review · ITC Club Hub (Team HEHE reviews Team 1)

Version 1.0 · 2026-12-21 · Reviewers: Mony Viseth Setha
Reviewed document: `lab05/srs.md` of Team 1 (their version table names `clubhub--team1`), repository https://github.com/DommCoding/clubhub--team1-, commit f269972
Sent to the partner team as GitHub issue: https://github.com/DommCoding/clubhub--team1-/issues/4

## Checklist

| # | Check | Yes/No | Findings |
|---|-------|--------|----------|
| 1 | Every requirement has a unique id and a source | Yes | Ids and sources are present; see R-09 for the scenarios that are missing |
| 2 | Unambiguous: no weak words (fast, easy, user-friendly, etc.) | No | "standard lab hardware" in NFR-02 (R-07) |
| 3 | Singular: one "shall" per requirement | No | NFR-02, NFR-04 and NFR-07 state several things (R-07, R-08) |
| 4 | Testable: a test or inspection can pass or fail | No | R-03, R-12, R-13 |
| 5 | Complete: errors and boundaries (full, past, 24 h) covered | No | R-04, R-10, R-11 |
| 6 | Consistent: no two requirements contradict | No | single-user CLI against roles and "any student" (R-06); version table (R-01) |
| 7 | Feasible: buildable in C++20 with a CLI in two sprints | Partly | FR-14 reminders in a CLI that is not running (R-03) |
| 8 | Every NFR has a measure and a load or condition | Partly | NFR-02 has an undefined condition (R-07); NFR-04 to NFR-07 have no measure (R-12) |
| 9 | Each personal data field has visibility and retention | No | R-05 |
| 10 | Scope lists what is out of scope | Yes | Section 1.2 has an out-of-scope list |

## Findings

| Id | Location | Characteristic | Finding | Suggestion | Severity |
|----|----------|----------------|---------|------------|----------|
| R-01 | Version table | Consistent | The 1.0 row "Baseline after partner peer review" is already in the table, dated the same day as 0.1, and its author cell still holds the placeholder "<clubhub--team1->". | Remove the 1.0 row until the review findings are handled, give each row a real author and its own date. | Minor |
| R-02 | 3.1 External interfaces | Complete | Only says "text-based menu and command arguments" and "CSV or JSON files". It names no command, no arguments and no file columns, so the functions in 3.2 cannot be tested against an interface. | List each CLI command with its arguments and exit codes, and each file with its columns and date format. | Major |
| R-03 | 3.2 FR-14, section 4 | Testable | "Generate an event reminder output ... 24 hours before" does not say where the output goes, who starts it, or through which channel (e-mail, SMS, console). A command-line program that is not running cannot act at that time. The verification mentions a "reminder command" that no requirement defines. | State the trigger (for example a `reminders` command that lists reminders due in the next 24 hours) and the output format, and use that command in the verification. | Major |
| R-04 | 1.2 scope, 3.2 FR-11 | Complete | The scope lists "waiting list management", but FR-11 only lets a student join the list. Nothing says what happens when a registered student cancels and a seat frees up, how the list is ordered (the definition says "ordered queue"), or how a student leaves it. FR-12 does not say a cancellation frees a place. | Add requirements for promotion from the waiting list on a cancellation, the order (first come, first served), and leaving the list; state that a cancellation frees one place. | Major |
| R-05 | 3.6 NFR-04 to NFR-06 | Complete | Personal data fields (ID, name, e-mail, phone) are named, but only the organiser's access is stated (NFR-05). There is no retention for name, e-mail and phone, no purpose or consent for the optional phone, and NFR-06 only says "end of the academic year" without a date or who runs the purge. | Add a table of the Lab-03 inventory: each field, who sees it, how long it is kept, and how it is deleted; give the purge a trigger. | Major |
| R-06 | 1.3 limitations, FR-06, NFR-05 | Consistent | Release 1.0 is a "single-user command-line interface", but FR-06 serves "any student" and NFR-05 restricts organisers to their own club. No requirement says how a user or a role is identified (login, role argument), so NFR-05 cannot be tested. | Add a requirement for how the role and club of the current user are determined, or remove the multi-user wording. | Major |
| R-07 | 3.4 NFR-02 | Unambiguous | "On standard lab hardware" is not defined, and the sentence has two measures: 100 check-ins in 10 minutes, and 95 % under 1.0 second. The verification talks about the 95th percentile, which is a third wording. | Name the hardware (CPU, memory, operating system), and split the requirement into the throughput and the response time. | Major |
| R-08 | 3.6 NFR-04, 3.7 NFR-07 | Singular | NFR-04 sets required fields and the optional phone in one id. NFR-07 asks for C++20, CMake, GoogleTest and CSV or JSON in one id, so one failing part fails the whole requirement. | Split them: one requirement per technology or per field rule. | Minor |
| R-09 | 2 References, 3.3 to 3.7 | Complete | The scenarios cited are only "S1 to S3" of Lab-02, but Lab-02 required six. There is no NFR for security, maintainability or portability scenarios, and the sources of NFR-01 to NFR-03 show only three scenarios. | Add one NFR for each remaining Lab-02 scenario, with its measure and load. | Major |
| R-10 | 3.2 FR-12, FR-13, section 4 | Complete | FR-12 allows cancellation "at least 24 hours" before the start, but the boundary tests use 24 hours plus one minute and 24 hours minus one minute. The case of exactly 24 hours is untested. FR-08 does not say what happens when the event starts at the current minute. | Add an exact-boundary test at 24 hours 0 minutes (accepted) and define "in the past" for a start time equal to now. | Minor |
| R-11 | 3.2 FR-09, FR-10 | Complete | FR-09 rejects duplicates for Registered and CheckedIn only, so a student who is Waitlisted or Cancelled is not covered. FR-10 tests "equals the capacity", which fails if the count is ever above it. | Cover Waitlisted and Cancelled in FR-09 (or state the intended behaviour), and write FR-10 as "reaches or exceeds". | Minor |
| R-12 | Section 4 | Testable | NFR-04 to NFR-07 share one row with "Inspection / Test", so each id has no single method. The criteria use "accurate" (FR-17, FR-18), which cannot pass or fail. | Give each id its own row and method, and replace "accurate" with the checked values. | Minor |
| R-13 | 3.2 FR-02, FR-05, FR-08, FR-13, FR-16 | Testable | Each "shall reject ..." says nothing about what the user sees. A test cannot tell a rejection from a crash. | State the observable result, for example a message with the reason and a non-zero exit code. | Minor |

## Findings received from the partner team and our answers

| Their id | Finding | Our answer (fixed in version 1.0, or why not) |
|----------|---------|-----------------------------------------------|
