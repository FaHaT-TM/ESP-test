#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades\solo.rs
namespace stalzoner_sdk::sr_client_screens_arcades_solo {

struct ScreensArcadesSolo {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint8_t f_30; // +0x30
    uint8_t pad_02[0x7]; // +0x31
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x20]; // +0x40
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_04[0x8]; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_06[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_07[0x3c]; // +0xc0
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_08[0x40]; // +0x110
    uint32_t f_150; // +0x150
    uint8_t pad_09[0x6c]; // +0x154
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_10[0x98]; // +0x1d0
    uint64_t f_268; // +0x268
    uint8_t pad_11[0xd0]; // +0x270
    vec128 f_340; // +0x340
    uint8_t pad_12[0x2108]; // +0x350
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_13[0x948]; // +0x2468
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_26513b0 = 0x26513b0u; // size=944 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 66 44 0F 7F 84 24 A0 02 00 00 66 0F 7F
constexpr uint32_t fn_2651760 = 0x2651760u; // size=37925 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 48 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F B4 24 C0
constexpr uint32_t fn_274b880 = 0x274b880u; // size=2565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D6 48 8B 42 10

} // namespace stalzoner_sdk::sr_client_screens_arcades_solo
