#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\topup.rs
namespace stalzoner_sdk::sr_client_screens_shop_topup {

struct ScreensShopTopup {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint8_t pad_01[0x3]; // +0x84
    uint8_t f_87; // +0x87
    uint8_t f_88; // +0x88
    uint8_t pad_02[0x7]; // +0x89
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x8]; // +0xa0
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    vec128 f_108; // +0x108
    uint32_t f_118; // +0x118
    vec128 f_11c; // +0x11c
    double f_12c; // +0x12c
    uint8_t pad_04[0x1c]; // +0x134
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_05[0x8]; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_06[0x8]; // +0x1a8
    vec128 f_1b0; // +0x1b0
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint32_t f_1d0; // +0x1d0
    uint8_t pad_07[0x3]; // +0x1d4
    uint8_t f_1d7; // +0x1d7
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_08[0x98]; // +0x1e0
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_09[0x44]; // +0x284
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_10[0x18]; // +0x2d8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_11[0x228]; // +0x2f8
    uint64_t f_520; // +0x520
    uint64_t f_528; // +0x528
    uint8_t pad_12[0x2880]; // +0x530
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_109f100 = 0x109f100u; // size=31077 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 3E 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 70 3E
constexpr uint32_t fn_10f4980 = 0x10f4980u; // size=9215 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 40 23 00
constexpr uint32_t fn_10f6d80 = 0x10f6d80u; // size=1679 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 48 89 D6 80 B9 D6 01 00 00 01 75 0D 80
constexpr uint32_t fn_10f7410 = 0x10f7410u; // size=3743 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 13 00
constexpr uint32_t fn_10f82b0 = 0x10f82b0u; // size=727 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 4C 8B A1 78 01 00 00 49 83 7C 24 10 00
constexpr uint32_t fn_10f8590 = 0x10f8590u; // size=236 AOB: 56 57 48 83 EC 38 48 89 CE 48 8B 91 98 00 00 00 48 8B 89 88 01 00 00 48 39 D1 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_10f8680 = 0x10f8680u; // size=241 AOB: 56 57 53 48 83 EC 20 0F B6 81 D7 01 00 00 3C FF 74 16 3C 04 0F 85 ?? ?? ?? ?? C6 81 D7 01 00 00
constexpr uint32_t fn_10f8780 = 0x10f8780u; // size=1339 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 C7 49 89 D6 48 89 CE 48 89 54 24
constexpr uint32_t fn_10f8cc0 = 0x10f8cc0u; // size=52049 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 56 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 90 56 00
constexpr uint32_t fn_1105820 = 0x1105820u; // size=412 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 48 89 CE 4C 8B A2 78 01 00 00 49 8B 44 24 10 48 B9
constexpr uint32_t fn_11059c0 = 0x11059c0u; // size=2101 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 68 02 00 00 48 89 CE 0F B6 02 48 8D 0D ?? ?? ?? ?? 48 63 04
constexpr uint32_t fn_1106200 = 0x1106200u; // size=688 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CE C6 81 D6 01 00 00 01 4C 8B B1 78 01 00
constexpr uint32_t fn_1106820 = 0x1106820u; // size=964 AOB: 41 57 41 56 56 57 55 53 48 81 EC 28 01 00 00 4C 89 C7 48 89 CE 0F B6 81 D7 01 00 00 3C FF 74 42
constexpr uint32_t fn_11a0900 = 0x11a0900u; // size=455 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 44 89 C3 48 89 CE 48 89 94 24 98 00 00 00 0F 57 C0 0F
constexpr uint32_t fn_1225f80 = 0x1225f80u; // size=174 AOB: 41 56 56 57 53 48 83 EC 28 48 89 CE 4C 8B B2 98 00 00 00 49 8B 46 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_1226440 = 0x1226440u; // size=1230 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC D0 00 00 00 4C 89 C6 44 0F B6 3A 8B 5A 04 89 D8 35 00
constexpr uint32_t fn_18bfdd0 = 0x18bfdd0u; // size=654 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 44 89 C3 48 8B 52 20 48 39 DA
constexpr uint32_t fn_19d91e0 = 0x19d91e0u; // size=3739 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_2e07ca0 = 0x2e07ca0u; // size=1018 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC F8 05 00 00 4D 89 C6 48 89 D6 48 89 CF B9 F0 01 00 00 BA 08

} // namespace stalzoner_sdk::sr_client_screens_shop_topup
