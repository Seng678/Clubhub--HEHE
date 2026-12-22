# Lab-05 · Requirement Engineering
Version 0.1 · 2026-12-22 · Team HEHE

Points were agreed by the team; MoSCoW and value were agreed by the client.

## Files
| File | Content |
|------|---------|
| interview-script.md | Script of the client interview |
| interview-notes.md | Client answers and open questions |
| raw-needs.csv | Raw needs from the interview |
| requirements.md | Classified user and system requirements |
| conflicts.md | Decisions on conflicts C1 to C3 |
| user-stories.md | User stories with Gherkin scenarios |
| use-case-register.md | Use case UC-02 |
| srs.md | Software requirements specification |
| srs-review.md | Review of the partner SRS and received findings |
| backlog.csv | Prioritised and estimated stories |
| traceability.csv | Requirements traceability matrix |
| README.md | This record of Lab-05 |

## Inputs reused
| Input | File | Commit |
|-------|------|--------|
| Stakeholders | lab01/stakeholders.md | 2abb572 |
| Problem | lab01/problem-statement.md | e4af6b4 |
| Quality scenarios | lab02/quality-scenarios.md | 9e36679 |
| Data inventory | lab03/data-inventory.md | 5e00489 |
| Iteration plan | lab04/iteration-plan.md | 4a5d708 |

## Backlog
Must share: 31 SP / 57 SP = 54% (limit 60 %)

Won't stories are not counted. US-04 and US-05 rely on withdrawn requirements (FR-19, FR-18). US-12 and US-16 collect student phone numbers, which NFR-07 does not allow.

## Value vs effort
```mermaid
quadrantChart
    title Must and Should stories: value vs effort
    x-axis Low effort --> High effort
    y-axis Low value --> High value
    quadrant-1 Plan carefully
    quadrant-2 Do first
    quadrant-3 Fill in later
    quadrant-4 Defer
    "US-07": [0.56, 0.93]
    "US-13": [0.59, 0.87]
    "US-08": [0.34, 0.93]
    "US-06": [0.34, 0.74]
    "US-03": [0.56, 0.74]
    "US-02": [0.37, 0.68]
    "US-01": [0.40, 0.62]
    "US-09": [0.43, 0.56]
    "US-14": [0.90, 0.74]
    "US-11": [0.56, 0.56]
    "US-15": [0.34, 0.56]
    "US-10": [0.59, 0.50]
    "US-17": [0.62, 0.44]
```

## Traceability gaps
These requirements have no user story yet:

- FR-20, FR-24, FR-25, FR-26, FR-27, FR-28, FR-29, FR-30, FR-31, FR-32, FR-33, FR-34, NFR-01, NFR-04, NFR-06, NFR-07, NFR-08, NFR-10, NFR-11, NFR-14

## Change log
| Date | Version | What changed | Who |
|------|---------|--------------|-----|
| 2026-12-22 | 0.1 | Backlog, traceability matrix, README and story fixes | Phou Sekang |
| 2026-12-22 | SRS 1.1 | CR-001: FR-39 added; US-09 3 to 4 points; matrix updated | Team HEHE |