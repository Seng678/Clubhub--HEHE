# Fundamental activities · Team HEHE · v1.0 (2026-12-02)
Authors: Mony Viseth Setha

| Activity | What happens in Club Hub | Who leads (role, name) | Weeks | Artifact | Done when |
|----------|--------------------------|------------------------|-------|----------|-----------|
| Specification | Interview the client (TA) about registration, cancellation and check-in; write user stories and an SRS covering the five business rules (capacity, no double registration, 24 h cancellation, no past events, approved clubs only); order the product backlog | Product Owner, Sinath Naihouy | 5-6 | lab05/srs.md, product backlog in GitHub Issues | the TA approved the SRS and the backlog is ordered by priority |
| Design and implementation | Model Club, Event, Student and Registration in UML; implement RegistrationService::registerStudent, cancel and checkIn and the CSV repositories in C++20 | Developers, Phou Sekang (UML and CLI design), Sov Kenkimseng (C++ implementation); Mony Viseth Setha (build and CMake) | 7, 9-12 | lab06/ diagrams, include/clubhub/, src/ | each sprint's stories are merged and can be demoed through the CLI |
| Validation | GoogleTest unit tests for capacity, duplicate registration and the 24 h rule; peer review of every pull request; CLI demo at each sprint review | Developers, test lead Sov Kenkimseng | 9-14 | tests/, ctest results | every Must story has passing tests (ctest green) and the TA accepted it at the review |
| Evolution | Turn review feedback into new stories; fix defects found after each review; fix remaining bugs in week 13 under a feature freeze; keep a changelog | Product Owner Sinath Naihouy with Scrum Master Mony Viseth Setha | 10-14 | CHANGELOG.md, product backlog in GitHub Issues | a change request is in the backlog within 2 days and week 13 ends with a feature freeze |

## Sub-activities and ISO/IEC/IEEE 12207 processes
- **Specification:** elicitation, analysis, specification, validation of requirements · 12207: Stakeholder needs and requirements definition, System/software requirements definition
- **Design and implementation:** architecture, detailed design, coding, integration · 12207: Architecture definition, Design definition, Implementation, Integration
- **Validation:** unit testing, peer review, acceptance at the sprint review · 12207: Verification, Validation
- **Evolution:** change requests, defect fixing, release notes · 12207: Maintenance

## Overlaps and loops
1. Week 10: the Sprint 1 review shows that the client wants "seats left" in the event list, which becomes a new story, so specification runs again in week 11.
2. Weeks 9-12: design and validation happen together, because every pull request contains code and its tests and is reviewed by another member before it is merged.
3. Week 13: defects found while hardening can send a story back to design, which is how evolution loops back into design and implementation before the week 14 demo.
