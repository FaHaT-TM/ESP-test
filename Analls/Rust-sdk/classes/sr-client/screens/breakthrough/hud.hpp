#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\breakthrough\hud.rs
namespace stalzoner_sdk::sr_client_screens_breakthrough_hud {

struct ScreensBreakthroughHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_01[0x8]; // +0x78
    uint8_t f_80; // +0x80
    uint8_t pad_02[0x7]; // +0x81
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t f_98; // +0x98
    uint8_t pad_03[0x7]; // +0x99
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint8_t pad_04[0xc]; // +0xb4
    uint32_t f_c0; // +0xc0
    uint8_t pad_05[0x4]; // +0xc4
    uint8_t f_c8; // +0xc8
    uint8_t f_c9; // +0xc9
    uint8_t pad_06[0x1]; // +0xca
    uint8_t f_cb; // +0xcb
    uint8_t pad_07[0x2c]; // +0xcc
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_08[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint8_t pad_09[0x8]; // +0x12c
    vec128 f_134; // +0x134
    uint32_t f_144; // +0x144
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_10[0x308]; // +0x158
    uint64_t f_460; // +0x460
    uint8_t pad_11[0xc8]; // +0x468
    uint64_t f_530; // +0x530
    uint8_t pad_12[0x10]; // +0x538
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_13[0x8]; // +0x558
    uint64_t f_560; // +0x560
    uint64_t f_568; // +0x568
    uint8_t pad_14[0x10]; // +0x570
    uint64_t f_580; // +0x580
    uint8_t pad_15[0xc]; // +0x588
    uint64_t f_594; // +0x594
    uint8_t pad_16[0x1c]; // +0x59c
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_17[0x27f0]; // +0x5c0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_264fff0 = 0x264fff0u; // size=4045 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 06 00 00 4C 89 CB 4D 89 C6 49 89 D4 48 89 CF 48
constexpr uint32_t fn_2863660 = 0x2863660u; // size=12541 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 2C 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 10 2C 00
constexpr uint32_t fn_28ca700 = 0x28ca700u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_breakthrough_hud
