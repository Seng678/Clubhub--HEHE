# Process comparison · Team 3 · v1.0

Scale: 1 = fits Club Hub badly on this criterion, 5 = fits very well.

| Criterion              | Weight | Waterfall | Incremental | Scrum-style | Justification |
|------------------------|-------:|----------:|------------:|------------:|---------------|
| Requirements stability |     25 |         3 |           4 |           4 | Rules are clear in the brief, but nothing is interviewed yet and checkpoint 1 may change requirements. |
| Client availability    |     20 |         3 |           3 |           4 | The TA is available about 30 min a week: enough for a review every two weeks, not for daily questions. |
| Team experience        |     15 |         4 |           3 |           3 | We know plan-then-build from other courses; nobody has run sprints, but the roles are simple to learn. |
| Deadline (week 14)     |     25 |         2 |           4 |           4 | Week 8 and week 14 are fixed; waterfall shows working code only at the end. |
| Risk                   |     15 |         2 |           4 |           5 | Capacity, duplicate and 24 h rules are easy to get wrong; early tested increments find errors sooner. |
| **Weighted score**     |    100 |  **2.75** |    **3.65** |    **4.00** |               |

Individual scores are in lab04/scores/ and were committed before this file. Five cells differed by 2 or more and were settled by team discussion: Requirements stability (Waterfall 2-4, Scrum 2-4), Client availability (Scrum 3-5), Team experience (Scrum 2-4) and Risk (Incremental 2-4). We agreed on the rounded average of the individual scores.

## Why these weights
- Requirements stability (25): requirements are only specified in weeks 5-6 and checkpoint 1 may force changes (brief).
- Client availability (20): the client is the instructor or TA, about 30 minutes a week (brief).
- Team experience (15): about 6 h per person per week and no sprint experience (charter); weighted lower because the course teaches the process.
- Deadline (25): checkpoint in week 8 and submission in week 14 are fixed (brief).
- Risk (15): the registration rules are graded and must be correct, and personal data is handled (brief).

## Calculation for one model (Scrum-style)
(25×4 + 20×4 + 15×3 + 25×4 + 15×5) / 100 = (100 + 80 + 45 + 100 + 75) / 100 = 400 / 100 = 4.00

## Sensitivity check
Moving 10 points from requirements stability (25 to 15) to team experience (15 to 25) gives Waterfall 2.85, Incremental 3.55 and Scrum-style 3.90, so the winner does not change and its lead stays at 0.35.

## Conclusion
Scrum-style iterative development scores best (4.00), ahead of Incremental (3.65) and Waterfall (2.75). Its weakness for us is team experience, because nobody has run sprints. We will keep ceremonies short, rotate the Scrum Master with coaching from Sprint 1, and keep sprint goals small. A hybrid scores better in practice: requirements and models are fixed up front in weeks 5-8 by the schedule, and a hardening week before submission lowers the deadline risk. We use this result in PDR-001.
