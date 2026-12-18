#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\custom\modifiers.rs
namespace stalzoner_sdk::sr_client_screens_prestige_custom_modifiers {

struct ScreensPrestigeCustomModifiers {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_01[0xc]; // +0x4c
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint8_t pad_02[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_03[0x2c]; // +0xe8
    vec128 f_114; // +0x114
    uint32_t f_124; // +0x124
    uint8_t pad_04[0x88]; // +0x128
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_05[0x5]; // +0x1c0
    vec128 f_1c5; // +0x1c5
    vec128 f_1d5; // +0x1d5
    uint8_t pad_06[0x1f]; // +0x1e5
    uint32_t f_204; // +0x204
    uint8_t pad_07[0xc8]; // +0x208
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_08[0x20]; // +0x2e0
    uint64_t f_300; // +0x300
};

// Functions
constexpr uint32_t fn_10bb180 = 0x10bb180u; // size=575 AOB: 56 57 53 48 81 EC F0 00 00 00 48 89 CE 48 8B 7A 30 48 8B 47 10 48 B9 FF FF FF FF FF FF FF 7F 48
constexpr uint32_t fn_10bb3c0 = 0x10bb3c0u; // size=33122 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 37 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 30 37
constexpr uint32_t fn_124b780 = 0x124b780u; // size=2035 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 0E 00 00 41 8B 58 10 81 FB 01 00 51 70 75 10 48
constexpr uint32_t fn_124c0d0 = 0x124c0d0u; // size=3841 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 4C
constexpr uint32_t fn_124cfe0 = 0x124cfe0u; // size=1102 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 02 00 00 80 3A 00 74 12 48 81 C4 40 02 00 00 5B 5D 5F

} // namespace stalzoner_sdk::sr_client_screens_prestige_custom_modifiers
