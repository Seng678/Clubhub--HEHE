# CMMI reflection · Team HEHE

## Where we are today (level 1, Initial) and the evidence
In CMMI V3.0, Level 1 means work gets done but depends on individual effort, not on practices performed the same way every time. That describes us. Evidence from our repository (`git log`, 84 commits up to 5a2e165):
- **Reviews are not real yet.** Each lab is merged into `main` through one large pull request (#1, #2, #3, #6), and Mony Viseth Setha merged all of them. Nothing shows that someone other than the author checked the work before the merge.
- **No CI.** Our Definition of Done in PDR-001 and our Validation row in `fundamental-activities.md` say "tests green in CI", but there is no `.github/workflows/ci.yml`. Tests only run when someone remembers to run `ctest` locally.
- **Work is committed before it is finished.** The Lab-04 commits left placeholders (`<hash>` in `lab04/README.md`, `<paste your full ctest output here>` in `reuse-inventory.md`), and Task 3 needed seven commits with the same message while Task 2's team table was committed after PDR-001 was first marked Accepted.
- **The commit convention is not followed.** Messages such as "mistake", "Some changed", "Finish" and "a bit modify" do not say what changed.

Some Level 2 practices exist (a branch per lab, a plan, PDR-001, pinned dependencies, unit tests), but we have not performed them consistently through a sprint, so we do not claim Level 2.

## The practice area we adopt now and why
We adopt **Peer Reviews (PR)**. Most of the evidence above would have been caught by a second person before merging: the placeholders, the missing CI and the unclear commits. A review also protects our most important quality attribute, correctness of the registration rules: a reviewer can catch `>` versus `>=` in `canCancel`, which a test misses when the test was written with the same misunderstanding. Reviews need no extra meeting, which fits our 6 hours per person per week, and they spread knowledge so the week-14 demo does not depend on one person.

## Three actions (who, from when)
1. **CI and a protected `main`.** Mony Viseth Setha (Scrum Master of Sprint 1, DevOps hat), by Monday 4 January 2027: add `.github/workflows/ci.yml` that builds and runs `ctest`; turn on branch protection so `main` needs a pull request, one approval from a non-author and a green CI run.
2. **Small pull requests with a template.** Sov Kenkimseng (tester hat), week 9: add `.github/pull_request_template.md` asking for the story or requirement id, what changed, how it was tested, and a checklist (tests for new rules, boundary values, no placeholders, no real personal data). One pull request per story, not one per lab.
3. **Reviewer rotation.** Whole team, from Sprint 1 planning: the reviewer is the next member in charter order (Sinath → Mony → Kenkimseng → Sekang → Sinath); a review starts within 24 hours on weekdays, matching our 12-hour chat rule.

## How we measure it (metric, target) and when we check
- **Review coverage** = pull requests merged into `main` with at least one approval from a non-author ÷ all pull requests merged into `main` in the sprint. **Target: 100 %.**
- **Review latency** = median time from opening a pull request to its first review. **Target: ≤ 24 hours.**

Data source: `gh pr list --state merged --base main --json number,author,reviews,createdAt,mergedAt`, exported on the last day of the sprint.

We check both numbers at the **Sprint 1 retrospective on Friday 15 January 2027**, where the Scrum Master presents them. If a target is missed, we agree on one change for Sprint 2 and measure again at the Sprint 2 retrospective on Friday 29 January 2027.