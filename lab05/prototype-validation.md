# Lab-05 · Prototype validation (SRS v1.0)

Prototype: `prototype/index.html#events`

## Tasks (read aloud, one at a time)
1. "You want to go to the Robotics Workshop. Sign up for it."
2. "A friend told you about Debate Night. Try to get a place."
3. "You can no longer go to the Robotics Workshop. Cancel it."

## Think-aloud instructions (say this to the user)
"We are testing the prototype, not you. Please say everything you are thinking: what you look for,
what you expect, what confuses you. I will not help during a task. If you are stuck, say so and
we move on. It is unfinished on purpose."

## What the observer records
Start and stop time of each task, exact words (quotes), hesitations of more than 3 seconds,
wrong taps, questions asked, and whether the task was completed. Do not help.
Stop a task after 3 minutes. Reload the page between users, not between tasks.

## Session notes
| User | Who (not in our team) | Date | Device |
|------|------------------------|------|--------|
| U1 | Pagna | 22/12/2026 | Our laptop |
| U2 | Thean | 22/12/2026 | Our laptop |

| User | Task | Time (s) | Done? | Where they hesitated | Their words |
|------|------|----------|-------|----------------------|-------------|
| U1 | 1 | 22 | yes | nothing | none |
| U1 | 2 | 23 | yes | back to homepage | none |
| U1 | 3 | 36 | yes | find register page | none |
| U2 | 1 | 15 | yes | nothing | none |
| U2 | 2 | 29 | yes | bcak to homepage | none |
| U2 | 3 | 36 | yes | find register page | none |

Session totals: U1 81.8 s, 6 wrong clicks. U2 80.5 s, 8 wrong clicks. Both completed the session.
****
After the tasks ask: "What did you expect to happen that didn't?" and
"Open My registrations. What do you think would happen if you cancelled Intro to Git?"
(then let them try).

## Findings
Severity: Critical = task failed, Major = wrong belief or missing rule, Minor = delay only.

| # | Finding | User | Severity | Affects | Action |
|---|---------|------|----------|---------|--------|
| F1 | Hard to get back to the main page (4 wrong clicks each) | U1, U2 | Minor | Navigation | Add a visible Home/Back button on every screen |
| F2 | Hard to find how to cancel (U1: 2 wrong clicks and went to register again; U2: 4 wrong clicks) | U1, U2 | Major | Cancel registration | Add a clear "Cancel registration" button on the registered event and in My registrations |
| F3 | Expected a message such as "your register has been made" | U2 | Major | Registration feedback | Show a confirmation message after registering |