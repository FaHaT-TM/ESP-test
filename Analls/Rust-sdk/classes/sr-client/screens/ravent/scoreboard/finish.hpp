#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\scoreboard\finish.rs
namespace stalzoner_sdk::sr_client_screens_ravent_scoreboard_finish {

struct ScreensRaventScoreboardFinish {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint32_t f_8; // +0x8
    vec128 f_c; // +0xc
    uint8_t pad_02[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x20]; // +0x30
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x4]; // +0x68
    vec128 f_6c; // +0x6c
    uint8_t pad_05[0x3c]; // +0x7c
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_06[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    double f_e0; // +0xe0
    vec128 f_e8; // +0xe8
    uint8_t pad_07[0xd]; // +0xf8
    vec128 f_105; // +0x105
    vec128 f_115; // +0x115
    uint8_t pad_08[0x1b]; // +0x125
    uint64_t f_140; // +0x140
    uint8_t pad_09[0x40]; // +0x148
    uint64_t f_188; // +0x188
    uint8_t pad_10[0x8]; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_11[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_12[0x258]; // +0x1c8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_13[0x10]; // +0x430
    uint64_t f_440; // +0x440
    uint8_t pad_14[0x80]; // +0x448
    uint64_t f_4c8; // +0x4c8
    uint8_t pad_15[0x18]; // +0x4d0
    uint64_t f_4e8; // +0x4e8
    uint8_t pad_16[0x28c0]; // +0x4f0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_16567c0 = 0x16567c0u; // size=49058 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 4E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F B4 24 10
constexpr uint32_t fn_174caa0 = 0x174caa0u; // size=25676 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 41 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 80

} // namespace stalzoner_sdk::sr_client_screens_ravent_scoreboard_finish
