#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\location_voice_hud.rs
namespace stalzoner_sdk::sr_client_screens_location_voice_hud {

struct ScreensLocationVoiceHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x19]; // +0x60
    uint8_t f_79; // +0x79
    uint8_t pad_03[0xe]; // +0x7a
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    vec128 f_a8; // +0xa8
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_05[0x8]; // +0xd0
    uint32_t f_d8; // +0xd8
    uint8_t pad_06[0x4]; // +0xdc
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint32_t f_100; // +0x100
    uint8_t f_104; // +0x104
    uint8_t pad_07[0x2b]; // +0x105
    float f_130; // +0x130
    double f_134; // +0x134
    uint8_t pad_08[0x8c]; // +0x13c
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0x2260]; // +0x1d8
    uint64_t f_2438; // +0x2438
    uint64_t f_2440; // +0x2440
    uint8_t pad_10[0x4d8]; // +0x2448
    uint64_t f_2920; // +0x2920
    uint8_t pad_11[0x38]; // +0x2928
    uint64_t f_2960; // +0x2960
    uint8_t pad_12[0x448]; // +0x2968
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_264f0f0 = 0x264f0f0u; // size=1751 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 4C 24 30 44 89 C5 48 89 D3 48 89 CE E8 0D
constexpr uint32_t fn_268dbd0 = 0x268dbd0u; // size=599 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 4C 8B B9 C8 00 00 00 4D 8B 67 10 48 B8 FF FF FF FF
constexpr uint32_t fn_268e750 = 0x268e750u; // size=13123 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 A0 1E
constexpr uint32_t fn_282a090 = 0x282a090u; // size=1368 AOB: 41 57 41 56 56 57 53 48 81 EC 10 01 00 00 48 89 D7 48 89 CE 0F B6 99 D7 00 00 00 48 8D 4C 24 60

} // namespace stalzoner_sdk::sr_client_screens_location_voice_hud
