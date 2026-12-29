#include "clubhub/club.hpp"
#include <stdexcept>

namespace clubhub {

void Club::publish(const Event& e) {
    if (status_ != ClubStatus::Approved)
        throw std::logic_error("BR-05: only approved clubs can publish");
    events_.push_back(e);
}

} // namespace clubhub