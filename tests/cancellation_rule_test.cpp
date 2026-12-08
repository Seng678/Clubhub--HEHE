// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Team HEHE, ITC Club Hub contributors
// tests/cancellation_rule_test.cpp · UT-12 verifies REQ-12 (module level)
#include <gtest/gtest.h>
#include "clubhub/CancellationPolicy.hpp"
#include "clubhub/event.hpp"

using namespace std::chrono;
using clubhub::canCancel;

namespace {
// Robotics Workshop starts on 2026-11-07 at 14:00 (ITC local time)
constexpr sys_seconds kStart = sys_days{2026y / November / 7} + 14h;

// The rule is constexpr, so both boundary values are also checked at
// compile time: a wrong >= / > breaks the build, not only a test.
static_assert(canCancel(kStart - 24h, kStart));
static_assert(!canCancel(kStart - 24h + 1s, kStart));
}  // namespace

// UT-12a · boundary, allowed side
TEST(CancellationPolicyTest, AllowsExactly24HoursBefore) {
    EXPECT_TRUE(canCancel(kStart - 24h, kStart));
}

// UT-12b · boundary, rejected side
TEST(CancellationPolicyTest, RejectsOneSecondTooLate) {
    EXPECT_FALSE(canCancel(kStart - 24h + 1s, kStart));
}

// UT-12c · equivalence class "well before the deadline" -> allowed
TEST(CancellationPolicyTest, AllowsOneWeekBefore) {
    EXPECT_TRUE(canCancel(kStart - days{7}, kStart));
}

// UT-12d · equivalence class "event already started" -> rejected
TEST(CancellationPolicyTest, RejectsAfterTheStart) {
    EXPECT_FALSE(canCancel(kStart + 1h, kStart));
}

// UT-12e · the rule accepts an Event start in our CSV format
// ("YYYY-MM-DD HH:MM", minute precision) without any conversion code
TEST(CancellationPolicyTest, WorksWithEventStartFromCsvFormat) {
    const sys_seconds start = clubhub::parseTimePoint("2026-11-07 14:00");
    EXPECT_EQ(start, kStart);
    EXPECT_TRUE(canCancel(start - 24h, start));
    EXPECT_FALSE(canCancel(start - 24h + 1s, start));
}