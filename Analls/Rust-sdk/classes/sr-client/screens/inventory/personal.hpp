#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\personal.rs
namespace stalzoner_sdk::sr_client_screens_inventory_personal {

struct ScreensInventoryPersonal {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_02[0x1]; // +0x30
    uint32_t f_31; // +0x31
    uint8_t pad_03[0x23]; // +0x35
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x28]; // +0x60
    uint32_t f_88; // +0x88
    uint8_t pad_05[0x8]; // +0x8c
    double f_94; // +0x94
    uint32_t f_9c; // +0x9c
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x18]; // +0xa8
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0x8]; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint32_t f_f8; // +0xf8
    uint8_t pad_08[0x8]; // +0xfc
    vec128 f_104; // +0x104
    vec128 f_114; // +0x114
    uint32_t f_124; // +0x124
    uint64_t f_128; // +0x128
    vec128 f_130; // +0x130
    uint64_t f_140; // +0x140
    uint8_t pad_09[0xc]; // +0x148
    uint32_t f_154; // +0x154
    uint8_t pad_10[0x28]; // +0x158
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_11[0xc]; // +0x190
    vec128 f_19c; // +0x19c
    uint32_t f_1ac; // +0x1ac
    uint8_t pad_12[0x1c]; // +0x1b0
    vec128 f_1cc; // +0x1cc
    vec128 f_1dc; // +0x1dc
    uint32_t f_1ec; // +0x1ec
    uint32_t f_1f0; // +0x1f0
    uint32_t f_1f4; // +0x1f4
    uint8_t pad_13[0x2c8]; // +0x1f8
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_14[0x44]; // +0x4c8
    uint64_t f_50c; // +0x50c
    uint8_t pad_15[0xc4]; // +0x514
    uint64_t f_5d8; // +0x5d8
    uint8_t pad_16[0x9f8]; // +0x5e0
    uint64_t f_fd8; // +0xfd8
    uint8_t pad_17[0x270]; // +0xfe0
    uint64_t f_1250; // +0x1250
    uint8_t pad_18[0x1b4]; // +0x1258
    uint32_t f_140c; // +0x140c
    uint32_t f_1410; // +0x1410
    uint8_t pad_19[0x199c]; // +0x1414
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1ec69a0 = 0x1ec69a0u; // size=23063 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 20 24
constexpr uint32_t fn_1ecc3c0 = 0x1ecc3c0u; // size=14138 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 3A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 39 00
constexpr uint32_t fn_1ecfb00 = 0x1ecfb00u; // size=2448 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 4C 8B 71 08 49 83 7E 10 00 0F 85 ?? ?? ?? ?? 48 8B 49 10 49
constexpr uint32_t fn_1eeefb0 = 0x1eeefb0u; // size=6033 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 44 0F 29 BC 24 00 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_inventory_personal
