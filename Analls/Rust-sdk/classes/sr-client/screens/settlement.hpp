#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settlement.rs
namespace stalzoner_sdk::sr_client_screens_settlement {

struct ScreensSettlement {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x10]; // +0x80
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x10]; // +0x98
    vec128 f_a8; // +0xa8
    uint8_t pad_06[0x8]; // +0xb8
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_07[0x34]; // +0xf8
    uint32_t f_12c; // +0x12c
    uint8_t pad_08[0x68]; // +0x130
    vec128 f_198; // +0x198
    uint8_t pad_09[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_10[0xa0]; // +0x1c0
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    vec128 f_270; // +0x270
    vec128 f_280; // +0x280
    vec128 f_290; // +0x290
    uint8_t pad_11[0x8]; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_12[0x20]; // +0x2b8
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_13[0x8]; // +0x2f0
    uint8_t f_2f8; // +0x2f8
    uint8_t pad_14[0x2]; // +0x2f9
    uint8_t f_2fb; // +0x2fb
    uint8_t pad_15[0x7bc]; // +0x2fc
    uint64_t f_ab8; // +0xab8
    uint8_t pad_16[0x824]; // +0xac0
    uint32_t f_12e4; // +0x12e4
};

// Functions
constexpr uint32_t fn_13fa5b0 = 0x13fa5b0u; // size=936 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 0F 29 B4 24 10 02 00 00 48 8B 81 E0 76
constexpr uint32_t fn_13fac50 = 0x13fac50u; // size=659 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 4C 8B 81 E0 76
constexpr uint32_t fn_14d0400 = 0x14d0400u; // size=2122 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 2C 01 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 C7 48 89 D3 49
constexpr uint32_t fn_14d0c50 = 0x14d0c50u; // size=4961 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 68 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 29 B4 24 70 68

} // namespace stalzoner_sdk::sr_client_screens_settlement
