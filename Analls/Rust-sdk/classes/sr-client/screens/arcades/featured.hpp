#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades\featured.rs
namespace stalzoner_sdk::sr_client_screens_arcades_featured {

struct ScreensArcadesFeatured {
    uint8_t pad_00[0x6]; // +0x0
    uint8_t f_6; // +0x6
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x28]; // +0x48
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x10]; // +0x88
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_06[0x58]; // +0xd8
    vec128 f_130; // +0x130
    uint64_t f_140; // +0x140
    uint8_t pad_07[0x18]; // +0x148
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_08[0x8]; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_09[0x18]; // +0x1a8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_10[0x10]; // +0x1d0
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_11[0x490]; // +0x1e8
    uint64_t f_678; // +0x678
};

// Functions
constexpr uint32_t fn_30e1c40 = 0x30e1c40u; // size=11982 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 43 01 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 A0 43

} // namespace stalzoner_sdk::sr_client_screens_arcades_featured
