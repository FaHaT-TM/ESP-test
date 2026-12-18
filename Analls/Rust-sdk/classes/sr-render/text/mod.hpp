#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\text\mod.rs
namespace stalzoner_sdk::sr_render_text_mod {

struct TextMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x8]; // +0xc0
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    vec128 f_108; // +0x108
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x20]; // +0x120
    uint64_t f_140; // +0x140
    uint8_t pad_06[0x10]; // +0x148
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_07[0x8]; // +0x168
    vec128 f_170; // +0x170
    uint8_t pad_08[0x10]; // +0x180
    uint64_t f_190; // +0x190
    uint8_t pad_09[0x48]; // +0x198
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_10[0x48]; // +0x1e8
    uint64_t f_230; // +0x230
    uint8_t pad_11[0x48]; // +0x238
    uint64_t f_280; // +0x280
    uint8_t pad_12[0x48]; // +0x288
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_13[0x48]; // +0x2d8
    uint64_t f_320; // +0x320
    uint8_t pad_14[0x170]; // +0x328
    uint32_t f_498; // +0x498
};

// Functions
constexpr uint32_t fn_3a4b040 = 0x3a4b040u; // size=1004 AOB: 56 57 53 48 81 EC 10 05 00 00 48 89 D7 48 89 CE B9 2C 00 00 00 BA 02 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a4b430 = 0x3a4b430u; // size=1698 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 BC 24 80 00 00 00 0F 29 74 24 70
constexpr uint32_t fn_3a4bae0 = 0x3a4bae0u; // size=2580 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 44 0F 29 44 24 70 0F 29 7C 24 60 0F 29
constexpr uint32_t fn_3a4c670 = 0x3a4c670u; // size=636 AOB: 41 57 41 56 56 57 53 48 81 EC 70 01 00 00 4C 89 C3 48 89 D7 48 89 CE 4C 8D B4 24 30 01 00 00 4C
constexpr uint32_t fn_3a4ca80 = 0x3a4ca80u; // size=2841 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 44 0F 29 AC 24 20 01 00 00 44 0F 29 A4
constexpr uint32_t fn_3a4d5a0 = 0x3a4d5a0u; // size=1849 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 00 00 00 4D 89 CC 4D 89
constexpr uint32_t fn_3a4dce0 = 0x3a4dce0u; // size=1060 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 50 01 00 00 4C 8B 31 49 83 FE FF 0F 84 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_3a4e2a0 = 0x3a4e2a0u; // size=1088 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 4C 89 C7 49 89 D5 48 8B B4 24 98 01 00
constexpr uint32_t fn_3a4e6e0 = 0x3a4e6e0u; // size=1438 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 4C 89 C7 49 89 D7 49 89 CE 48 8B 05 B5
constexpr uint32_t fn_3a4f100 = 0x3a4f100u; // size=479 AOB: 56 57 48 83 EC 58 48 8B 41 38 48 39 C2 0F 83 ?? ?? ?? ?? 48 89 CE 48 8B BC 24 98 00 00 00 48 8B
constexpr uint32_t fn_3a4f2e0 = 0x3a4f2e0u; // size=3187 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 44 0F 29 94 24 00 01 00 00 44 0F 29 8C
constexpr uint32_t fn_3a4ff60 = 0x3a4ff60u; // size=3629 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 BC 24 E0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_3a512a0 = 0x3a512a0u; // size=8704 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 0A 00 00 0F 29 BC 24 B0 0A 00 00 66 0F 7F B4 24
constexpr uint32_t fn_3a534a0 = 0x3a534a0u; // size=409 AOB: 56 57 53 48 83 EC 20 49 89 D2 45 0F B7 48 10 4C 8B 5A 20 48 8B 52 38 48 8D 42 FF 49 39 C1 49 0F
constexpr uint32_t fn_3a68dc0 = 0x3a68dc0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 37 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a68e70 = 0x3a68e70u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a68f20 = 0x3a68f20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a68fd0 = 0x3a68fd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a69080 = 0x3a69080u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 40 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a69130 = 0x3a69130u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a691e0 = 0x3a691e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_text_mod
