#include "clubhub/registration.hpp"

namespace clubhub {

void Registration::cancel(std::chrono::sys_seconds now,
                          std::chrono::sys_seconds eventStart) {
    if (status_ == RegistrationStatus::Cancelled ||
        status_ == RegistrationStatus::CheckedIn)
        throw RegistrationError("cannot cancel in this state");
    if (eventStart - now < std::chrono::hours{24})
        throw RegistrationError("BR-03: cancellation is closed");
    status_ = RegistrationStatus::Cancelled;
}

void Registration::checkIn() {
    if (status_ != RegistrationStatus::Registered)
        throw RegistrationError("cannot check in in this state");
    status_ = RegistrationStatus::CheckedIn;
}

} // namespace clubhub