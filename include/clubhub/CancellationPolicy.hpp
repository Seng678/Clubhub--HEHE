// SPDX-License-Identifier: MIT
// Copyright (c) 2026 Team HEHE, ITC Club Hub contributors
// include/clubhub/CancellationPolicy.hpp
#pragma once
#include <chrono>

namespace clubhub {
// REQ-12 / MOD-12: cancellation closes 24 hours before the start of the event.
// Inclusive boundary: exactly 24 h before the start is still allowed
// (open question for the client, see lab04/v-model-trace.md).
// `now` is a parameter, never read from the system clock here, so the rule
// can be tested at the boundary to the second. Event::start() returns a
// minute-precision TimePoint, which converts implicitly to sys_seconds.
[[nodiscard]] constexpr bool canCancel(std::chrono::sys_seconds now,
                                       std::chrono::sys_seconds start) {
    using namespace std::chrono_literals;
    return start - now >= 24h;
}
}  // namespace clubhub
