#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\debug.rs
namespace stalzoner_sdk::sr_client_screens_hud_debug {

struct ScreensHudDebug {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t f_80; // +0x80
    uint8_t pad_02[0x7]; // +0x81
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x30]; // +0x98
    uint64_t f_c8; // +0xc8
    uint32_t f_d0; // +0xd0
    uint8_t pad_04[0x4]; // +0xd4
    uint64_t f_d8; // +0xd8
    uint32_t f_e0; // +0xe0
    uint8_t pad_05[0x4]; // +0xe4
    double f_e8; // +0xe8
    double f_f0; // +0xf0
    double f_f8; // +0xf8
    double f_100; // +0x100
    double f_108; // +0x108
    double f_110; // +0x110
    double f_118; // +0x118
    vec128 f_120; // +0x120
    double f_130; // +0x130
    double f_138; // +0x138
    double f_140; // +0x140
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint32_t f_150; // +0x150
    uint8_t pad_06[0x4]; // +0x154
    uint64_t f_158; // +0x158
    uint32_t f_160; // +0x160
    uint8_t pad_07[0x4]; // +0x164
    uint64_t f_168; // +0x168
    uint32_t f_170; // +0x170
    uint8_t pad_08[0x14]; // +0x174
    uint32_t f_188; // +0x188
    uint32_t f_18c; // +0x18c
    uint8_t pad_09[0x20]; // +0x190
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_10[0x200]; // +0x1b8
    uint32_t f_3b8; // +0x3b8
    uint8_t pad_11[0xc5c]; // +0x3bc
    uint64_t f_1018; // +0x1018
    uint8_t pad_12[0x1158]; // +0x1020
    uint64_t f_2178; // +0x2178
    uint64_t f_2180; // +0x2180
    uint64_t f_2188; // +0x2188
    uint64_t f_2190; // +0x2190
    uint64_t f_2198; // +0x2198
    uint64_t f_21a0; // +0x21a0
    double f_21a8; // +0x21a8
    uint64_t f_21b0; // +0x21b0
    uint32_t f_21b8; // +0x21b8
    uint8_t pad_13[0x8c]; // +0x21bc
    vec128 f_2248; // +0x2248
    vec128 f_2258; // +0x2258
    vec128 f_2268; // +0x2268
    vec128 f_2278; // +0x2278
    vec128 f_2288; // +0x2288
    vec128 f_2298; // +0x2298
    vec128 f_22a8; // +0x22a8
    vec128 f_22b8; // +0x22b8
    uint8_t pad_14[0x8]; // +0x22c8
    vec128 f_22d0; // +0x22d0
    vec128 f_22e0; // +0x22e0
    vec128 f_22f0; // +0x22f0
    vec128 f_2300; // +0x2300
    vec128 f_2310; // +0x2310
    vec128 f_2320; // +0x2320
    vec128 f_2330; // +0x2330
    vec128 f_2340; // +0x2340
    uint8_t pad_15[0x8]; // +0x2350
    vec128 f_2358; // +0x2358
    vec128 f_2368; // +0x2368
    vec128 f_2378; // +0x2378
    vec128 f_2388; // +0x2388
    vec128 f_2398; // +0x2398
    vec128 f_23a8; // +0x23a8
    vec128 f_23b8; // +0x23b8
    vec128 f_23c8; // +0x23c8
    uint8_t pad_16[0x10]; // +0x23d8
    uint64_t f_23e8; // +0x23e8
    uint64_t f_23f0; // +0x23f0
    uint64_t f_23f8; // +0x23f8
    uint64_t f_2400; // +0x2400
    uint64_t f_2408; // +0x2408
    uint8_t pad_17[0x700]; // +0x2410
    uint64_t f_2b10; // +0x2b10
    uint64_t f_2b18; // +0x2b18
};

// Functions
constexpr uint32_t fn_e0fff0 = 0xe0fff0u; // size=210 AOB: 56 57 53 48 83 EC 20 48 89 CE 48 8B 51 10 48 8B 79 18 48 39 D7 75 73 B9 80 00 00 00 BA 01 00 00
constexpr uint32_t fn_e66940 = 0xe66940u; // size=3892 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 66 44 0F 29 BC 24 00 03 00 00 66 44 0F
constexpr uint32_t fn_e67880 = 0xe67880u; // size=5942 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 66 44 0F 29 9C 24 30 02 00 00 66 44 0F
constexpr uint32_t fn_f2f4a0 = 0xf2f4a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_17b6a00 = 0x17b6a00u; // size=22907 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 04 00 00 0F 29 BC 24 C0 04 00 00 0F 29 B4 24 B0

} // namespace stalzoner_sdk::sr_client_screens_hud_debug
