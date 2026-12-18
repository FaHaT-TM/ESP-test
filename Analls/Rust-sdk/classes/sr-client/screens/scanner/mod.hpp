#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\scanner\mod.rs
namespace stalzoner_sdk::sr_client_screens_scanner_mod {

struct ScreensScannerMod {
    uint8_t pad_00[0x3]; // +0x0
    vec128 f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x13
    uint64_t f_14; // +0x14
    uint32_t f_1c; // +0x1c
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x8]; // +0x98
    vec128 f_a0; // +0xa0
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x10]; // +0xc0
    vec128 f_d0; // +0xd0
    uint64_t f_e0; // +0xe0
    uint8_t pad_05[0x10]; // +0xe8
    vec128 f_f8; // +0xf8
    uint8_t pad_06[0x8]; // +0x108
    vec128 f_110; // +0x110
    uint8_t pad_07[0x10]; // +0x120
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint32_t f_140; // +0x140
    uint32_t f_144; // +0x144
    uint64_t f_148; // +0x148
    uint8_t pad_08[0x70]; // +0x150
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_09[0x10]; // +0x1c8
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_10[0x128]; // +0x1e8
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint8_t pad_11[0x30]; // +0x320
    uint32_t f_350; // +0x350
    uint8_t pad_12[0x4]; // +0x354
    uint64_t f_358; // +0x358
    uint64_t f_360; // +0x360
    uint8_t pad_13[0x4]; // +0x368
    vec128 f_36c; // +0x36c
};

// Functions
constexpr uint32_t fn_16ff4e0 = 0x16ff4e0u; // size=1420 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 8B 3A 49 8B 47 10 48 BD FF FF FF FF FF FF FF
constexpr uint32_t fn_16ffa70 = 0x16ffa70u; // size=1789 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 0F 29 B4 24 60 01 00 00 4D 89 CE 4C 89
constexpr uint32_t fn_1701540 = 0x1701540u; // size=677 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 4C 89 C7 48 8D B1 E0 01 00 00 83 B9 0C
constexpr uint32_t fn_17017f0 = 0x17017f0u; // size=2915 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 0F 29 B4 24 60 03 00 00 48 89 CE 48 8B
constexpr uint32_t fn_1773cd0 = 0x1773cd0u; // size=564 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 89 C6 49 89 D6 4D 85 C0 48 89 4C 24 28 74 38

} // namespace stalzoner_sdk::sr_client_screens_scanner_mod
