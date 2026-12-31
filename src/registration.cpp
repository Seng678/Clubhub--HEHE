#include "clubhub/registration.hpp"
#include "clubhub/registration_rules.hpp"

namespace clubhub {

void Registration::cancel(std::chrono::sys_seconds now,
                          std::chrono::sys_seconds eventStart) {
    if (eventStart - now < std::chrono::hours{24})
        throw RegistrationError("BR-03: cancellation is closed");
    status_ = next(status_, Trigger::Cancel);
}

void Registration::checkIn() {
    status_ = next(status_, Trigger::CheckIn);
}

} // namespace clubhub
