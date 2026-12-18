#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\clock.rs
namespace stalzoner_sdk::sr_core_clock {

struct Clock {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_36042d0 = 0x36042d0u; // size=236 AOB: 41 56 56 57 53 48 83 EC 28 48 89 C8 48 8B 1A 31 C9 FF 10 48 85 C0 0F 84 ?? ?? ?? ?? 48 83 38 00

} // namespace stalzoner_sdk::sr_core_clock
