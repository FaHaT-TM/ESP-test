#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\character_preview.rs
namespace stalzoner_sdk::sr_client_screens_character_preview {

struct ScreensCharacterPreview {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x2]; // +0xd
    uint32_t f_f; // +0xf
    uint8_t pad_02[0x5]; // +0x13
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x58
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    uint8_t pad_04[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x4]; // +0xa8
    uint32_t f_ac; // +0xac
    uint8_t pad_06[0x10]; // +0xb0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_07[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_08[0x18]; // +0xe0
    uint64_t f_f8; // +0xf8
    uint8_t pad_09[0x18]; // +0x100
    vec128 f_118; // +0x118
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_10[0x4]; // +0x148
    uint64_t f_14c; // +0x14c
    uint8_t pad_11[0x4]; // +0x154
    uint64_t f_158; // +0x158
    uint8_t pad_12[0x8]; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_13[0x8]; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_14[0x18]; // +0x190
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_15[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_16[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_17[0xe0]; // +0x1e8
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_18[0x50]; // +0x2d0
    uint64_t f_320; // +0x320
    uint8_t pad_19[0x28]; // +0x328
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint8_t pad_20[0x38]; // +0x360
    uint64_t f_398; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_21[0x80]; // +0x3a8
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint8_t pad_22[0x8]; // +0x438
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint8_t pad_23[0x18]; // +0x450
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
};

// Functions
constexpr uint32_t fn_23cf050 = 0x23cf050u; // size=521 AOB: 41 57 41 56 56 57 53 48 81 EC 10 04 00 00 48 83 B9 08 A0 00 00 00 0F 85 ?? ?? ?? ?? 48 89 CE 48
constexpr uint32_t fn_23d9030 = 0x23d9030u; // size=877 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC E8 ?? ?? ?? ?? 89 D7 48 89 CE B9 00 02 00 00 BA 80 00 00 00
constexpr uint32_t fn_240a7a0 = 0x240a7a0u; // size=14097 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0B 00 00 44 0F 29 BC 24 90 0B 00 00 44 0F 29 B4
constexpr uint32_t fn_2492530 = 0x2492530u; // size=4596 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 44 0F 29 BC 24 10 03 00 00 44 0F 29 B4
constexpr uint32_t fn_255d2c0 = 0x255d2c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 48 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255d370 = 0x255d370u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_character_preview
