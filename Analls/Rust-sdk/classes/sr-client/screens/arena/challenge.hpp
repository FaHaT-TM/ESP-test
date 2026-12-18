#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arena\challenge.rs
namespace stalzoner_sdk::sr_client_screens_arena_challenge {

struct ScreensArenaChallenge {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x8]; // +0x40
    uint32_t f_48; // +0x48
    uint8_t f_4c; // +0x4c
    uint8_t pad_02[0xb]; // +0x4d
    uint64_t f_58; // +0x58
    uint8_t pad_03[0xa0]; // +0x60
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_04[0x4]; // +0x130
    vec128 f_134; // +0x134
    uint32_t f_144; // +0x144
    uint8_t pad_05[0x68]; // +0x148
    uint64_t f_1b0; // +0x1b0
};

// Functions
constexpr uint32_t fn_30deda0 = 0x30deda0u; // size=1108 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 CE 48 89 54 24 48 48 8B 42 10 48
constexpr uint32_t fn_31d40b0 = 0x31d40b0u; // size=737 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 8B 61 18 49 83 7C 24 10 00 0F 85 08
constexpr uint32_t fn_31ffbe0 = 0x31ffbe0u; // size=15962 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 1A C2 10 01 48 29 C4 44 0F 29 9C 24 D0 37
constexpr uint32_t fn_3203a40 = 0x3203a40u; // size=1622 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 81 7A 20 05 00 41 71 0F B6 02 0F 85 9B

} // namespace stalzoner_sdk::sr_client_screens_arena_challenge
