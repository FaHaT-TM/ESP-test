#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\guide_hints.rs
namespace stalzoner_sdk::sr_client_screens_guide_hints {

struct ScreensGuideHints {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0xe
    uint8_t f_f; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_04[0x48]; // +0x70
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint32_t f_110; // +0x110
    uint8_t pad_06[0x44]; // +0x114
    uint64_t f_158; // +0x158
    uint8_t pad_07[0x20]; // +0x160
    uint32_t f_180; // +0x180
    vec128 f_184; // +0x184
    uint8_t pad_08[0x64]; // +0x194
    double f_1f8; // +0x1f8
    uint8_t pad_09[0x50]; // +0x200
    uint64_t f_250; // +0x250
    uint8_t pad_10[0x20]; // +0x258
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_11[0x2b2c]; // +0x284
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_e3b740 = 0xe3b740u; // size=4998 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 4C 89 CF 4D 89 C4 49 89 D7 49 89 CE 48
constexpr uint32_t fn_e51690 = 0xe51690u; // size=9485 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 66 44 0F 7F 9C 24 C0 02 00 00 66 44 0F
constexpr uint32_t fn_ea4670 = 0xea4670u; // size=3204 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 66 44 0F 29 BC 24 90 02 00 00 44 0F 29
constexpr uint32_t fn_f2f550 = 0xf2f550u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 69 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_guide_hints
