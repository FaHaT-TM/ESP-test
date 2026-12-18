#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\barrier.rs
namespace stalzoner_sdk::sr_game_barrier {

struct Barrier {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    float f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3669fc0 = 0x3669fc0u; // size=346 AOB: 56 57 48 83 EC 68 66 0F 29 7C 24 50 66 0F 29 74 24 40 80 79 24 00 74 32 0F 5A 41 18 66 0F 14 CA

} // namespace stalzoner_sdk::sr_game_barrier
