| Diagram element | C++ | OK |
|---|---|---|
| class Club | club.hpp | ✓ |
| Club id, name, description, status | id_, name_, description_, status_ | ✓ |
| Club approve(), publish(e) | Club::approve, Club::publish | ✓ |
| class Event | event.hpp | ✓ |
| Event id: string | id_ | ✓ |
| Event title, start, location, capacity, description | title_, start_, location_, capacity_, description_ | ✓ |
| Event isInPast, hasStarted | Event::isInPast, Event::hasStarted | ✓ |
| class Student | student.hpp | ✓ |
| Student studentId | id_ (getter studentId() not added yet) | ✗ |
| Student name, email, phone [0..1] | name_, email_, phone_ (std::optional) | ✓ |
| Student remindByEmail | remindByEmail_ | ✓ |
| Student consent functions, redacted() | same names in Student | ✓ |
| class Registration | registration.hpp | ✓ |
| Registration id, status, registeredAt | id_, status_, registeredAt_ | ✓ |
| Registration cancel, checkIn | Registration::cancel, Registration::checkIn | ✓ |
| ClubStatus (3 values) | enum class ClubStatus | ✓ |
| RegistrationStatus (4 values) | enum class RegistrationStatus | ✓ |
| Club to Event composition | events_ (std::vector<Event>) | ✓ |
| Club to Student, member of | Club::memberIds_ | ✓ |
| Event to Registration | Registration::eventId_ | ✓ |
| Student to Registration | Registration::studentId_ | ✓ |

## Differences from the site's C++ export
1. The export uses pointers to connect classes. Our code uses IDs.
2. The export leaves out Student phone. Our code has it as std::optional.