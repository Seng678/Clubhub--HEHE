cat > lab04/process-decision.md << 'EOF'
# PDR-001 · Development process for ITC Club Hub
Status: Proposed
Date: 2026-12-08        Deciders: Sinath Naihouy, Phousekang, Sovkenkimseng, Mony Viseth Setha

## Context
1. The team has 4 members with about 6 hours each per week (source: lab01/team-charter.md).
2. The client is the instructor or TA, available about 30 minutes a week (source: case-study brief).
3. Fixed milestones: checkpoint 1 in week 8 and submission and demo in week 14 (source: case-study brief).
4. Requirements are only partly known: clubs announce events on social media and sign up on paper, and we have not yet interviewed the client (source: lab01/problem-statement.md).
5. Nobody on the team has run sprints before; we have limited experience with C++20 and CMake (source: team charter and our own assessment).

## Options considered
| Option                   | Weighted score (Task 2) | Pro | Con |
|--------------------------|------------------------:|-----|-----|
| A. Waterfall             | 2.55 | Simple, familiar, clear phases | Working software only at the end; a late change is costly |
| B. Incremental delivery  | 3.65 | Working increments early; fits a short client slot | Less structure for planning and reflection |
| C. Scrum-style iterative | 3.85 | Review every sprint; changes handled in the backlog | Nobody has used it; ceremonies can cost time |
| D. No defined process    | n/a  | No overhead | Unclear roles, late surprises, no proof of work for grading |

## Decision
We will use a hybrid: Scrum-style two-week sprints, with requirements and models done up front in weeks 5 to 8, and a hardening week before submission. This is also the Task 2 winner (3.85). We add the up-front work because the schedule already requires it and the week 8 checkpoint reviews it.

| Element | Reference practice | Our tailoring | Reason |
|---------|--------------------|---------------|--------|
| Up-front work | Scrum: minimal up-front design | Requirements and UML models in weeks 5 to 7 | Checkpoint 1 in week 8 reviews them |
| Iteration length | Scrum: 1 to 4 weeks | 2 weeks (Sprint 1 = weeks 9-10, Sprint 2 = weeks 11-12) | Matches the semester schedule |
| Meetings | Daily scrum | One team meeting per week plus a short chat check-in; planning, review and retrospective per sprint | We only have about 6 h per person per week |
| Roles | Product Owner, Scrum Master, Developers | One PO, Scrum Master rotates each sprint, others are Developers | Matches the case-study brief |
| Documents | Light documentation | SRS, UML models, backlog and this decision record only | Needed for grading but kept small |
| Definition of Done | Team-agreed checklist | Code reviewed in a pull request, tests green in CI, demoed at review | Rules like capacity and the 24 h cancellation must be tested |
| Hardening | Not in Scrum | Week 13, bug fixes only, feature freeze | Buffer before the week 14 submission |

## Consequences
Positive:
- The client sees working software every two weeks.
- Changes (for example a waiting list) go into the backlog, not into chaos.
- Tests and reviews catch rule errors early.
- Everyone's work shows in the Git history.

Negative / risks (with mitigation):
- No sprint experience: keep ceremonies short and the Scrum Master coaches from Sprint 1.
- Only 30 minutes a week with the client: the Product Owner prepares questions and a demo before each review.
- Exam week 8 and other courses reduce capacity: plan sprints with 80% of the available hours and keep the sprint goals small.

## Process diagram (source: lab04/process.mmd)
```mermaid
flowchart TD
  A["Requirements, weeks 5-6 · Product Owner<br/>interview, SRS, product backlog"] --> B["Modelling, week 7 · Developers<br/>UML models"]
  B --> C["Checkpoint 1, week 8 · whole team<br/>requirements and models reviewed"]
  C --> D["Product backlog · Product Owner"]
  D --> E["Sprint planning · whole team"]
  E --> F["Develop and test · Developers"]
  F --> G["Sprint review · client and Product Owner"]
  G --> H["Retrospective · Scrum Master"]
  H --> I{"Another sprint?"}
  I -- "yes (Sprint 2)" --> E
  I -- "no" --> J["Hardening, week 13 · whole team<br/>bug fixes only"]
  J --> K["Submission and demo, week 14 · Product Owner"]
  G -.->|"new or changed stories"| D
```

## Approvals
- Sinath Naihouy, 2026-12-08: approved
- Sov Kenkimseng, 2026-12-08: approved
- Phou Sekang, 2026-12-08: approved
EOF
