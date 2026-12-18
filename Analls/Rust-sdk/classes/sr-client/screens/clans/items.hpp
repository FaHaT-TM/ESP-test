#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\items.rs
namespace stalzoner_sdk::sr_client_screens_clans_items {

struct ScreensClansItems {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    double f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_04[0x28]; // +0x70
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    uint8_t pad_05[0x30]; // +0xb8
    vec128 f_e8; // +0xe8
    uint8_t pad_06[0x10]; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_07[0x18]; // +0x118
    uint32_t f_130; // +0x130
    uint8_t pad_08[0xa4]; // +0x134
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_09[0x18]; // +0x1e8
    vec128 f_200; // +0x200
    uint8_t pad_10[0x98]; // +0x210
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_11[0x8]; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_12[0x8]; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_13[0x10]; // +0x2e8
    uint32_t f_2f8; // +0x2f8
    vec128 f_2fc; // +0x2fc
    vec128 f_30c; // +0x30c
    uint8_t pad_14[0x4]; // +0x31c
    vec128 f_320; // +0x320
    uint8_t pad_15[0x2c]; // +0x330
    vec128 f_35c; // +0x35c
};

// Functions
constexpr uint32_t fn_31576e0 = 0x31576e0u; // size=1542 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 06 00 00 4C 89 CB 48 8B BC 24 D8 06 00 00 4C 8B
constexpr uint32_t fn_319ec50 = 0x319ec50u; // size=318 AOB: 41 56 56 57 53 48 83 EC 58 48 89 D3 48 89 CE 48 8B 42 20 48 85 C0 74 27 48 8B 4B 18 48 C1 E0 02
constexpr uint32_t fn_31dfba0 = 0x31dfba0u; // size=4469 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 5A C2 12 01 48 29 C4 44 0F 29 9C 24 D0 1A
constexpr uint32_t fn_31e0d20 = 0x31e0d20u; // size=220 AOB: 56 57 48 83 EC 28 49 B9 FF FF FF FF FF FF FF 7F 48 8B 51 08 48 8B 42 10 4C 39 C8 0F 83 83 00 00
constexpr uint32_t fn_31e0e00 = 0x31e0e00u; // size=1223 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 44 0F 29 BC 24 70 01 00 00 44 0F 29 B4
constexpr uint32_t fn_31e12d0 = 0x31e12d0u; // size=663 AOB: 41 57 41 56 56 57 53 48 81 EC 90 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 8B 42 04 3D 00 10 40 5A 0F

} // namespace stalzoner_sdk::sr_client_screens_clans_items
