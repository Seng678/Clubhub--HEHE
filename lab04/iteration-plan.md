# Iteration plan · weeks 5 to 14

```mermaid
gantt
  title ITC Club Hub · iteration plan weeks 5 to 14
  dateFormat YYYY-MM-DD
  axisFormat %d %b
  tickInterval 1week
  weekday monday
  excludes weekends
  section Requirements
    Elicitation interview with the client :req1, 2026-12-07, 5d
    SRS and product backlog               :req2, after req1, 5d
  section Models
    UML diagrams                          :mod1, 2026-12-21, 5d
  section Checkpoint
    Midterm exam week                     :crit, exam, 2026-12-28, 5d
    Checkpoint 1                          :milestone, cp1, 2027-01-01, 0d
  section Sprint 1
    Sprint 1 planning                     :milestone, s1p, 2027-01-04, 0d
    Sprint 1 development                  :s1d, 2027-01-04, 10d
    Sprint 1 review and retrospective     :milestone, s1r, 2027-01-15, 0d
  section Sprint 2
    Sprint 2 planning                     :milestone, s2p, 2027-01-18, 0d
    Sprint 2 development                  :s2d, 2027-01-18, 10d
    Sprint 2 review and retrospective     :milestone, s2r, 2027-01-29, 0d
  section Hardening
    Hardening, bug fixes only             :hard, 2027-02-01, 5d
  section Submission
    Submission and demo                   :milestone, sub, 2027-02-12, 0d
  section Labs
    Lab-05                                :lab5, 2026-12-08, 2d
    Lab-06                                :lab6, 2026-12-15, 2d
    Lab-07                                :lab7, 2026-12-22, 2d
    Lab-08                                :lab8, 2026-12-29, 2d
    Lab-09                                :lab9, 2027-01-05, 2d
    Lab-10                                :lab10, 2027-01-12, 2d
    Lab-11                                :lab11, 2027-01-19, 2d
```

Week 5 starts on Monday 2026-12-07. Labs run on Tuesday and Wednesday, one lab per week.

## Iteration goals

Capacity = members x hours per week x 2 weeks x 0.8 (4 members, 6 h each; the models, hardening and submission rows are 1 week).

| Iteration | Weeks (dates) | Goal | Candidate features | Capacity | Exit criterion |
|-----------|---------------|------|--------------------|----------|----------------|
| Requirements | 5-6 (7-18 Dec) | Understand clubs, events and rules | Interview, user stories, SRS, backlog | 4 x 6 x 2 x 0.8 = 38.4 h | SRS approved by the TA |
| Models | 7 (21-25 Dec) | Model the domain | UML class and sequence diagrams | 4 x 6 x 1 x 0.8 = 19.2 h | Models reviewed by the team |
| Sprint 1 | 9-10 (4-15 Jan) | A student can browse upcoming events and register from the CLI | Publish events (approved clubs only), browse, register (capacity, no duplicates) | 4 x 6 x 2 x 0.8 = 38.4 h | Stories demoed to the TA, tests green in CI |
| Sprint 2 | 11-12 (18-29 Jan) | Cancel and check in | Cancel (24 h rule), check-in and attendance; reminder (stretch); monthly report (stretch) | 4 x 6 x 2 x 0.8 = 38.4 h | Stories demoed to the TA, tests green in CI |
| Hardening | 13 (1-5 Feb) | Stable release | Bug fixes only, feature freeze | 4 x 6 x 1 x 0.8 = 19.2 h | Clean checkout builds and all tests pass |
| Submission | 14 (8-12 Feb) | Deliver | Final README, demo | 4 x 6 x 1 x 0.8 = 19.2 h | Repository submitted, demo done |