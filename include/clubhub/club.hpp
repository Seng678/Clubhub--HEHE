#pragma once
#include <string>
#include <utility>
#include <vector>
#include "clubhub/event.hpp"

namespace clubhub {

enum class ClubStatus { Pending, Approved, Rejected };

class Club {
public:
    Club(int id, std::string name, std::string description,
         std::vector<std::string> memberIds = {})
        : id_(id), name_(std::move(name)), description_(std::move(description)),
          memberIds_(std::move(memberIds)) {}

    void approve() { status_ = ClubStatus::Approved; }
    void publish(const Event& e);

    int id() const { return id_; }
    const std::string& name() const { return name_; }
    const std::string& description() const { return description_; }
    ClubStatus status() const { return status_; }
    const std::vector<Event>& events() const { return events_; }
    const std::vector<std::string>& memberIds() const { return memberIds_; }

private:
    int id_;
    std::string name_;
    std::string description_;
    ClubStatus status_ = ClubStatus::Pending;
    std::vector<Event> events_;
    std::vector<std::string> memberIds_;
};

} 