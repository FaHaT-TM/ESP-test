#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\breakthrough\active.rs
namespace stalzoner_sdk::sr_client_screens_breakthrough_active {

struct ScreensBreakthroughActive {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x40]; // +0x58
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x20]; // +0xc0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_05[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x10]; // +0x108
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_07[0x10]; // +0x128
    double f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_08[0xa4]; // +0x148
    vec128 f_1ec; // +0x1ec
    vec128 f_1fc; // +0x1fc
    uint32_t f_20c; // +0x20c
    uint8_t pad_09[0x120]; // +0x210
    double f_330; // +0x330
    uint8_t pad_10[0x2a78]; // +0x338
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_a52720 = 0xa52720u; // size=18905 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 30 30
constexpr uint32_t fn_a576c0 = 0xa576c0u; // size=1918 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 BC 24 E0 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_breakthrough_active
