#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\video_player\mod.rs
namespace stalzoner_sdk::sr_client_screens_video_player_mod {

struct ScreensVideoPlayerMod {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    double f_28; // +0x28
    double f_30; // +0x30
    uint8_t pad_01[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x18]; // +0x68
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x18]; // +0x88
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint32_t f_b8; // +0xb8
    uint32_t f_bc; // +0xbc
    uint8_t pad_05[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_06[0x10]; // +0xd8
    uint64_t f_e8; // +0xe8
    uint8_t pad_07[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint32_t f_108; // +0x108
    uint32_t f_10c; // +0x10c
    uint8_t pad_08[0x4]; // +0x110
    uint32_t f_114; // +0x114
    uint32_t f_118; // +0x118
    uint32_t f_11c; // +0x11c
    double f_120; // +0x120
    double f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_09[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint8_t pad_10[0x3]; // +0x150
    uint8_t f_153; // +0x153
    uint8_t pad_11[0x3c]; // +0x154
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_12[0x18]; // +0x1a0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_13[0x4e8]; // +0x1c8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_113daf0 = 0x113daf0u; // size=3937 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 44 0F 29 84 24 70 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_video_player_mod
