#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\presentation.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_presentation {

struct ScreensSeasonPassPresentation {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint32_t f_30; // +0x30
    uint8_t pad_03[0x4]; // +0x34
    uint64_t f_38; // +0x38
    uint8_t pad_04[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    uint8_t pad_05[0x4]; // +0x5c
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_06[0x20]; // +0xd8
    vec128 f_f8; // +0xf8
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint32_t f_118; // +0x118
    uint8_t pad_07[0x4]; // +0x11c
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_08[0x28]; // +0x130
    uint64_t f_158; // +0x158
    uint8_t pad_09[0x20]; // +0x160
    uint64_t f_180; // +0x180
    uint8_t pad_10[0x490]; // +0x188
    uint64_t f_618; // +0x618
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint8_t pad_11[0x2780]; // +0x630
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1631ac0 = 0x1631ac0u; // size=60594 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 64 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 00
constexpr uint32_t fn_1651060 = 0x1651060u; // size=10533 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 20

} // namespace stalzoner_sdk::sr_client_screens_season_pass_presentation
