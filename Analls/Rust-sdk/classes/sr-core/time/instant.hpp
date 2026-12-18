#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\time\instant.rs
namespace stalzoner_sdk::sr_core_time_instant {

struct TimeInstant {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4a1edb0u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_363d670 = 0x363d670u; // size=1146 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC B0 00 00 00 48 89 CE 8B 6A 08 81 FD 00 CA 9A 3B 0F 83 09

} // namespace stalzoner_sdk::sr_core_time_instant
