#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\matchmaking\season.rs
namespace stalzoner_sdk::sr_client_screens_matchmaking_season {

struct ScreensMatchmakingSeason {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t f_90; // +0x90
    uint8_t pad_02[0xf]; // +0x91
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x10]; // +0xb0
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x18]; // +0xd0
    vec128 f_e8; // +0xe8
    uint8_t pad_05[0x10]; // +0xf8
    vec128 f_108; // +0x108
    uint32_t f_118; // +0x118
    uint8_t pad_06[0x2c94]; // +0x11c
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1cae780 = 0x1cae780u; // size=2030 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 BC 24 10 01 00 00 0F 29 B4 24 00
constexpr uint32_t fn_1f15070 = 0x1f15070u; // size=15838 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 22 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 00 22

} // namespace stalzoner_sdk::sr_client_screens_matchmaking_season
