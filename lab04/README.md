# Lab-04 · Software Development Processes · Team HEHE

## Files of this lab
| File | Task | Description |
|------|------|-------------|
| fundamental-activities.md | 1 | The four activities in Club Hub: who leads, weeks, artifacts and done criteria |
| scores/*.md | 2 | Individual scores, one file per member |
| process-comparison.md | 2 | Weighted comparison of waterfall, incremental and Scrum-style (Scrum-style 4.00) |
| process-decision.md, process.mmd | 3 | PDR-001 (hybrid Scrum-style process) and the process diagram |
| iteration-plan.md | 4 | Gantt chart for weeks 5-14 and iteration goals with capacity |
| reuse-inventory.md | 5 | Make-or-reuse table, licence check, build verification |
| ../CMakeLists.txt | 5 | FetchContent: googletest v1.15.2, rapidcsv v8.84 |
| ../tests/csv_smoke_test.cpp, ../tests/data/events.csv | 5 | Smoke test for the reused CSV library |

## Inputs reused
| Input | File | Version (commit) |
|-------|------|------------------|
| Team charter | lab01/team-charter.md | <hash> |
| Problem statement | lab01/problem-statement.md | <hash> |
| Application type | lab02/application-type.md | <hash> |
| Repository licence | LICENSE | <hash> |

## Dependencies
| Dependency | Version | Licence | Use |
|------------|---------|---------|-----|
| GoogleTest | v1.15.2 | BSD-3-Clause | Unit tests (added in an earlier lab, kept) |
| rapidcsv | v8.84 | BSD-3-Clause | CSV reading, checked by the smoke test |

## Change log
| Date | Change | By |
|------------|--------|----|
| 2026-12-08 | Lab-04: PDR-001 accepted, iteration plan, reuse inventory, FetchContent dependency rapidcsv, smoke test | Sinath Naihouy |