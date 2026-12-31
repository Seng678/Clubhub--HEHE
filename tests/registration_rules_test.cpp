// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Team HEHE, ITC Club Hub contributors
#include <gtest/gtest.h>
#include "clubhub/registration_rules.hpp"

using clubhub::next;
using clubhub::RegistrationStatus;
using clubhub::Trigger;

TEST(RegistrationRules, WaitlistedBecomesRegisteredWhenSeatFreed) {
    EXPECT_EQ(next(RegistrationStatus::Waitlisted, Trigger::SeatFreed),
              RegistrationStatus::Registered);
}
TEST(RegistrationRules, WaitlistedCanBeCancelled) {
    EXPECT_EQ(next(RegistrationStatus::Waitlisted, Trigger::Cancel),
              RegistrationStatus::Cancelled);
}
TEST(RegistrationRules, RegisteredCanBeCancelled) {
    EXPECT_EQ(next(RegistrationStatus::Registered, Trigger::Cancel),
              RegistrationStatus::Cancelled);
}
TEST(RegistrationRules, RegisteredCanCheckIn) {
    EXPECT_EQ(next(RegistrationStatus::Registered, Trigger::CheckIn),
              RegistrationStatus::CheckedIn);
}
TEST(RegistrationRules, CheckedInCannotBeCancelled) {
    EXPECT_THROW(next(RegistrationStatus::CheckedIn, Trigger::Cancel),
                 clubhub::IllegalTransition);
}
TEST(RegistrationRules, CancelledCannotCheckIn) {
    EXPECT_THROW(next(RegistrationStatus::Cancelled, Trigger::CheckIn),
                 clubhub::IllegalTransition);
}
TEST(RegistrationRules, WaitlistedCannotCheckIn) {
    EXPECT_THROW(next(RegistrationStatus::Waitlisted, Trigger::CheckIn),
                 clubhub::IllegalTransition);
}
TEST(Registration, CancelLessThan24hBeforeStartThrows) {
    using namespace std::chrono;
    const sys_seconds start = sys_days{2026y / October / 15} + 14h;
    clubhub::Registration r(1, "12", "e20230001", start - 48h);
    EXPECT_THROW(r.cancel(start - 23h, start), clubhub::RegistrationError);
}
