#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\results.rs
namespace stalzoner_sdk::sr_client_screens_operations_results {

struct ScreensOperationsResults {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint8_t pad_01[0x10]; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x10]; // +0x60
    uint32_t f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x74
    float f_78; // +0x78
    uint8_t pad_04[0x4]; // +0x7c
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x8]; // +0x88
    double f_90; // +0x90
    uint8_t pad_06[0x8]; // +0x98
    uint8_t f_a0; // +0xa0
    uint8_t pad_07[0x7]; // +0xa1
    uint64_t f_a8; // +0xa8
    uint8_t pad_08[0xa8]; // +0xb0
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_09[0xf8]; // +0x168
    uint64_t f_260; // +0x260
    uint8_t pad_10[0x8]; // +0x268
    uint64_t f_270; // +0x270
};

// Functions
constexpr uint32_t fn_2982c40 = 0x2982c40u; // size=1590 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 0F 29 BC 24 E0 00 00 00 0F 29 B4 24 D0
constexpr uint32_t fn_29d6ce0 = 0x29d6ce0u; // size=1064 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 0F 29 BC 24 C0 00 00 00 0F 29 B4 24 B0
constexpr uint32_t fn_2b0b4f0 = 0x2b0b4f0u; // size=488 AOB: 41 56 56 57 53 48 83 EC 28 80 B9 A0 00 00 00 00 0F 85 ?? ?? ?? ?? 48 8B 71 78 B2 01 31 C0 F0 0F

} // namespace stalzoner_sdk::sr_client_screens_operations_results
