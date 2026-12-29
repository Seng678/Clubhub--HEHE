| Diagram element | C++ | OK |
|---|---|---|
| class Club | club.hpp | ✓ |
| Club id, name, description, status | id_, name_, description_, status_ | ✓ |
| Club approve(), publish(e) | Club::approve, Club::publish | ✓ |
| class Event | event.hpp | ✓ |
| Event id: int | id_ is std::string (existing code) | ✗ |
| Event title, start, location, capacity, description | title_, start_ (TimePoint, minutes), location_, capacity_, description_ | ✓ |
| Event isInPast(now) | Event::isInPast | ✓ |
| class Student | student.hpp | ✓ |
| Student studentId | id_ (existing code) | ✗ |
| Student name, email | name_, email_ | ✓ |
| Student phone [0..1] | phone_ (std::optional) | ✓ |
| class Registration | registration.hpp | ✓ |
| Registration id, status, registeredAt | id_, status_, registeredAt_ | ✓ |
| Registration cancel, checkIn | Registration::cancel, Registration::checkIn | ✓ |
| ClubStatus (3 values) | enum class ClubStatus | ✓ |
| RegistrationStatus (4 values) | enum class RegistrationStatus | ✓ |
| Club to Event composition | events_ is a vector, but the diagram shows a plain line | ✗ |
| Club to Student, member of | Club::memberIds_ | ✓ |
| Event to Registration | Registration::eventId_ | ✓ |
| Student to Registration | Registration::studentId_ | ✓ |
| (code only) | Student::remindByEmail_ and consent functions, Event::hasStarted | ✗ |
## Differences from the site's C++ export
1. The export uses pointers to connect classes. Our code uses IDs.
2. The export leaves out Student phone. Our code has it as std::optional.