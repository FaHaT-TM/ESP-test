#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\results.rs
namespace stalzoner_sdk::sr_client_screens_prestige_results {

struct ScreensPrestigeResults {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_01[0x4]; // +0x4c
    uint32_t f_50; // +0x50
    uint8_t f_54; // +0x54
    vec128 f_55; // +0x55
    uint8_t pad_02[0x3]; // +0x65
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint64_t f_74; // +0x74
    uint32_t f_7c; // +0x7c
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    vec128 f_88; // +0x88
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_03[0x8]; // +0xf8
    vec128 f_100; // +0x100
    uint8_t pad_04[0xa0]; // +0x110
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_05[0x10]; // +0x1c0
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_06[0xe]; // +0x1e0
    vec128 f_1ee; // +0x1ee
    vec128 f_1fe; // +0x1fe
    uint32_t f_20e; // +0x20e
    uint8_t pad_07[0xee]; // +0x212
    uint64_t f_300; // +0x300
    uint8_t pad_08[0x2aa8]; // +0x308
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_26080a0 = 0x26080a0u; // size=12068 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 32 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 40 32
constexpr uint32_t fn_260afd0 = 0x260afd0u; // size=780 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 4C 89 4C 24 40 4C 89 44 24 38 48 89 54 24 30 49
constexpr uint32_t fn_260b2e0 = 0x260b2e0u; // size=2193 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 44 0F 29 8C 24 B0 01 00 00 44 0F 29 84
constexpr uint32_t fn_260bb80 = 0x260bb80u; // size=32064 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 A0 2A
constexpr uint32_t fn_28b7190 = 0x28b7190u; // size=3571 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 F0 12
constexpr uint32_t fn_28b8340 = 0x28b8340u; // size=8410 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 70 1B 00
constexpr uint32_t fn_28ba420 = 0x28ba420u; // size=482 AOB: 56 57 48 81 EC 48 02 00 00 80 3A 00 74 0A 48 81 C4 48 02 00 00 5F 5E C3 8B 42 04 3D 3C 00 50 70

} // namespace stalzoner_sdk::sr_client_screens_prestige_results
