# Interview notes · ITC Club Hub

Version 0.1 · 2026-12-15 · Team HEHE
Client: <Sov Kenkimseng>, playing club president and organiser
Interviewer: Sinath Naihouy · Notes: Mony Viseth Setha · Time-keeper: Phou Sekang
Questions also asked by: Phou Sekang, Sov Kenkimseng

## Q1 · Last event
"Last month we ran a workshop in a seminar room. We posted on Facebook and Telegram and collected sign-ups with a Google Form, then copied the list into a sheet. On the day, about thirty registered people didn't show up, while ten walk-ins arrived at the door."

## Q2 · Tools used today
"Mostly Telegram groups, Facebook posts, Google Forms, and Excel or Google Sheets. It's fast to post an announcement, but tracking who paid, who cancelled, or who actually came gets messy fast."

## Q3 · How people find the club
"New students usually see our posters or Telegram forwards from friends, and sometimes scroll past our Facebook page. If they miss the post, they don't know what's coming up."

## Q4 · Something went wrong
"Once we had a room with fifty seats and nearly seventy people showed up because people shared the form link everywhere. We had to borrow chairs and turn some students away at the door, and we still didn't have an accurate attendance list afterward."

## Q5 · Wi-Fi drops at the door
"If the hall Wi-Fi drops when everyone arrives, check-in cannot stall at the gate. We need check-in to keep working offline or on local data and sync up once the connection is back."

## Q6 · Student information collected
"We ask for student ID, full name, and email, and sometimes a phone number. After the event we only need attendance for our club records and report—organisers only need the list for their own event, and we don't need personal data kept forever."

## Q7 · No-shows and cancellations
"When people don't cancel or don't show up, we waste food or materials and block spots from other students. Sometimes we try to message or call them, or we send a reminder a day before so they tell us early."

## Q8 · What happens at the door
"At the door we check the student's ID or name against our list and mark them present. If a student isn't on the list or already checked in, we have to stop and check manually."

## Q9 · More students than seats
"When a room is full, we shouldn't let registrations go past the seat limit. If there's a waiting list, students can wait for a spot to open instead of everyone cramming into an overflowed room."

## Q10 · 100 students in ten minutes
"If a hundred students arrive in ten minutes, check-in has to be really quick—scan or look up, beep, next, about one second per student—otherwise a huge line forms outside."

## Q11 · First-time student
"A first-time student should open the app, see upcoming events clearly, pick one, and register in under a minute without needing someone to explain every button."

## Q12 · Club approval and announcing events
"Club approval and event publishing shouldn't get stuck for a week waiting on manual back-and-forth. Approved clubs should be able to publish events smoothly, while admins can still review clubs and see a monthly activity report."

## Q13 · When the final number is needed
"We usually need a solid headcount at least twenty-four hours before the event starts so we know who is actually coming and can finalize room and material plans."

## Q14 · Anything we missed
"Just make sure the rules are clear—no registering for past events, no duplicate sign-ups for the same event, and clear cancellation cutoffs."

## Adjectives turned into numbers
| Client's word | Question | Number the client gave |
|---------------|----------|------------------------|
| "quick" | Q10 | about 1 second per check-in (100 students in 10 minutes) |
| "many" | Q4 | nearly 70 students for a 50-seat room |
| "under a minute" | Q11 | under 60 seconds for a first-time student |

## Open questions
1. Should organisers have read-only access only to attendance for their own event after check-in closes? → Answer: 2026-12-15, Yes, organisers only need their own event's attendance list.
2. What is the exact cutoff time for cancelling a registration before an event starts? → Answer: 2026-12-15, Cancellations close 24 hours before the event start time.
```[cite: 1, 2]

---

### `lab05/raw-needs.csv`

```csv
id,stakeholder,need,source,type_guess,notes
N-01,Student,"See upcoming events from all clubs in one place",Q2,F,
N-02,Organiser,"Check in students in about 1 second per person during a rush of 100 students in 10 minutes",Q10,NF,adjective quantified in Q10
N-03,Organiser,"Keep checking students in when the hall Wi-Fi drops and sync later",Q5,NF,
N-04,Organiser,"Collect student phone numbers to reach no-shows",Q6,F,"conflicts with Lab-03 data inventory (phone optional)"
N-05,Organiser,"Know how many registered students actually attended each event",Q1,F,
N-06,Student,"Register for an event in under 60 seconds on a first visit without help",Q11,NF,quantified in Q11
N-07,Student,"Receive a reminder before an event I registered for",Q7,F,
N-08,Student,"Cancel a registration before the deadline if plans change",Q7,F,"relates to conflict C2"
N-09,Organiser,"Get accurate headcount ahead of time to plan food, materials, and room setup",Q13,F,"relates to conflict C2"
N-10,Organiser,"Enforce a hard seat capacity limit so rooms do not overflow",Q4,F,business rule in brief
N-11,Organiser,"Prevent a student from registering twice for the same event",Q14,F,business rule in brief
N-12,Student,"Block registration for events that are already in the past",Q14,F,business rule in brief
N-13,Club President,"Publish events quickly once the club is approved without a week-long delay",Q12,F,"conflicts with administrator approval view (C3)"
N-14,Administrator,"Approve or reject clubs and view a monthly activity report across clubs",Q12,F,"relates to conflict C3"
N-15,Student,"Join a waiting list when an event reaches full capacity",Q9,F,Should feature in brief
N-16,Organiser,"Restrict organisers so they only see attendance for their own events",Q6,NF,"aligns with Lab-03 data inventory"
```[cite: 1, 2]

---

### Commit Commands for Task 1
Once you save both files (plus your `interview-script.md`) inside `clubhub/lab05/`, run:

```bash
git add lab05/interview-script.md lab05/interview-notes.md lab05/raw-needs.csv
git commit -m "Lab-05 task 1: elicitation interview"
git push -u origin lab-05