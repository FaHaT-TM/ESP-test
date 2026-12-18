#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\matchmaking\ravent.rs
namespace stalzoner_sdk::sr_client_screens_matchmaking_ravent {

struct ScreensMatchmakingRavent {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x5
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint32_t f_60; // +0x60
    vec128 f_64; // +0x64
    double f_74; // +0x74
    uint8_t pad_03[0x4]; // +0x7c
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t f_158; // +0x158
    uint8_t pad_04[0x6f]; // +0x159
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_05[0x8]; // +0x1d8
    vec128 f_1e0; // +0x1e0
    uint8_t pad_06[0x10]; // +0x1f0
    vec128 f_200; // +0x200
    uint8_t pad_07[0x2ba0]; // +0x210
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1623720 = 0x1623720u; // size=1536 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_188d150 = 0x188d150u; // size=23778 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 2B 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 80 2B
constexpr uint32_t fn_18931c0 = 0x18931c0u; // size=4089 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 50 18

} // namespace stalzoner_sdk::sr_client_screens_matchmaking_ravent
