#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\leaderboard.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_leaderboard {

struct ScreensNewYearPagesLeaderboard {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x20]; // +0x88
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint32_t f_b4; // +0xb4
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_04[0x8]; // +0xf8
    vec128 f_100; // +0x100
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x80]; // +0x120
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_06[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_07[0x18]; // +0x1c8
    vec128 f_1e0; // +0x1e0
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_08[0x20]; // +0x1f8
    uint64_t f_218; // +0x218
    uint8_t pad_09[0x18]; // +0x220
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_10[0x80]; // +0x248
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_11[0x8]; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_12[0x8]; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_13[0x20]; // +0x310
    double f_330; // +0x330
    uint8_t pad_14[0x38]; // +0x338
    uint64_t f_370; // +0x370
    uint8_t pad_15[0x8]; // +0x378
    uint64_t f_380; // +0x380
    uint8_t pad_16[0x8]; // +0x388
    uint64_t f_390; // +0x390
    uint8_t pad_17[0x10]; // +0x398
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_18[0x8]; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint64_t f_3c0; // +0x3c0
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_19[0x10]; // +0x3d0
    uint64_t f_3e0; // +0x3e0
    uint8_t pad_20[0x8]; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_21[0x20]; // +0x3f8
    uint64_t f_418; // +0x418
    uint8_t pad_22[0x18]; // +0x420
    uint64_t f_438; // +0x438
    uint8_t pad_23[0x20]; // +0x440
    vec128 f_460; // +0x460
    uint64_t f_470; // +0x470
    uint64_t f_478; // +0x478
    uint8_t pad_24[0x10]; // +0x480
    uint64_t f_490; // +0x490
    uint8_t pad_25[0x10]; // +0x498
    uint32_t f_4a8; // +0x4a8
    uint32_t f_4ac; // +0x4ac
    uint32_t f_4b0; // +0x4b0
    uint8_t pad_26[0x6c]; // +0x4b4
    uint32_t f_520; // +0x520
    uint8_t pad_27[0x288c]; // +0x524
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_aac720 = 0xaac720u; // size=9687 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 39 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 90 39
constexpr uint32_t fn_abc3e0 = 0xabc3e0u; // size=1189 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 70 02 00 00 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_abc890 = 0xabc890u; // size=1842 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 06 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_abd970 = 0xabd970u; // size=1061 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0B 00 00 4D 89 CE 4C 89 44 24 48 49 89 D4 48 89
constexpr uint32_t fn_abdda0 = 0xabdda0u; // size=1237 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0B 00 00 4D 89 CE 4C 89 44 24 58 48 89 D6 48 89
constexpr uint32_t fn_c98510 = 0xc98510u; // size=10637 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 66 0F 29 B4 24 90 00 00 00 4C 89 C6 41

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_leaderboard
