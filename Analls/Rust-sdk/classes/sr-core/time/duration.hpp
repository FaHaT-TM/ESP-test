#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\time\duration.rs
namespace stalzoner_sdk::sr_core_time_duration {

struct TimeDuration {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_3611670 = 0x3611670u; // size=535 AOB: 56 48 83 EC 30 4C 89 C0 4D 8B 00 4D 89 C2 49 39 D0 73 1B 46 0F B6 0C 01 41 83 F9 2D 74 09 4D 89

} // namespace stalzoner_sdk::sr_core_time_duration
