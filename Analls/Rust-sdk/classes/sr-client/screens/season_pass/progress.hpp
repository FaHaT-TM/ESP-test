#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\progress.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_progress {

struct ScreensSeasonPassProgress {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint8_t pad_01[0x4]; // +0x3c
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x4]; // +0x60
    uint32_t f_64; // +0x64
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x14]; // +0x6c
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x20]; // +0x90
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint32_t f_f8; // +0xf8
    uint8_t pad_06[0x4]; // +0xfc
    uint64_t f_100; // +0x100
    uint8_t pad_07[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_08[0x8]; // +0x120
    uint32_t f_128; // +0x128
    uint32_t f_12c; // +0x12c
    uint32_t f_130; // +0x130
    uint8_t pad_09[0x4]; // +0x134
    uint64_t f_138; // +0x138
    uint8_t pad_10[0xc]; // +0x140
    uint32_t f_14c; // +0x14c
    uint64_t f_150; // +0x150
    uint8_t pad_11[0x1c]; // +0x158
    uint32_t f_174; // +0x174
    uint32_t f_178; // +0x178
    uint32_t f_17c; // +0x17c
    uint64_t f_180; // +0x180
    uint8_t pad_12[0x40]; // +0x188
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_13[0x4]; // +0x1d8
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_14[0x68]; // +0x1e0
    uint64_t f_248; // +0x248
    uint8_t pad_15[0xac]; // +0x250
    uint32_t f_2fc; // +0x2fc
    uint32_t f_300; // +0x300
    uint8_t pad_16[0x4]; // +0x304
    uint32_t f_308; // +0x308
    uint32_t f_30c; // +0x30c
    uint8_t pad_17[0x64]; // +0x310
    vec128 f_374; // +0x374
};

// Functions
constexpr uint32_t fn_1716570 = 0x1716570u; // size=18633 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 31 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 50 31
constexpr uint32_t fn_171bc30 = 0x171bc30u; // size=1809 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 45 89 C6 48 89 D6 48 89 CF 48 8D 4C 24
constexpr uint32_t fn_171c350 = 0x171c350u; // size=11488 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 27 00
constexpr uint32_t fn_187e3b0 = 0x187e3b0u; // size=4926 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 44 0F 29 8C 24 40 01 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_screens_season_pass_progress
