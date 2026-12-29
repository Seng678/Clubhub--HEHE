#pragma once
#include <chrono>
#include <stdexcept>
#include <string>
#include <utility>

namespace clubhub {

enum class RegistrationStatus { Registered, Cancelled, CheckedIn, Waitlisted };

class RegistrationError : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

class Registration {
public:
    Registration(int id, std::string eventId, std::string studentId,
                 std::chrono::sys_seconds registeredAt,
                 RegistrationStatus status = RegistrationStatus::Registered)
        : id_(id), eventId_(std::move(eventId)), studentId_(std::move(studentId)),
          status_(status), registeredAt_(registeredAt) {}

    void cancel(std::chrono::sys_seconds now,
                std::chrono::sys_seconds eventStart);
    void checkIn();

    int id() const { return id_; }
    const std::string& eventId() const { return eventId_; }
    const std::string& studentId() const { return studentId_; }
    RegistrationStatus status() const { return status_; }
    std::chrono::sys_seconds registeredAt() const { return registeredAt_; }

private:
    int id_;
    std::string eventId_;
    std::string studentId_;
    RegistrationStatus status_;
    std::chrono::sys_seconds registeredAt_;
};

} 