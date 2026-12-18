#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inside_difficulty.rs
namespace stalzoner_sdk::sr_client_screens_inside_difficulty {

struct ScreensInsideDifficulty {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_02[0x2]; // +0x2c
    uint8_t f_2e; // +0x2e
    uint8_t pad_03[0x1]; // +0x2f
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_04[0x80]; // +0x40
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x2ce0]; // +0xd0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1881300 = 0x1881300u; // size=18136 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 26 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 B0 26

} // namespace stalzoner_sdk::sr_client_screens_inside_difficulty
