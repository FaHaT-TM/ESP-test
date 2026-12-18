#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\intro.rs
namespace stalzoner_sdk::sr_client_screens_prestige_intro {

struct ScreensPrestigeIntro {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    uint32_t f_18; // +0x18
    vec128 f_1c; // +0x1c
    double f_2c; // +0x2c
    uint8_t pad_01[0x2]; // +0x34
    vec128 f_36; // +0x36
    uint32_t f_46; // +0x46
    uint8_t pad_02[0x2]; // +0x4a
    vec128 f_4c; // +0x4c
    double f_5c; // +0x5c
    uint8_t pad_03[0x2]; // +0x64
    vec128 f_66; // +0x66
    uint32_t f_76; // +0x76
    uint8_t pad_04[0x2]; // +0x7a
    vec128 f_7c; // +0x7c
    double f_8c; // +0x8c
    uint8_t pad_05[0x2]; // +0x94
    vec128 f_96; // +0x96
    uint32_t f_a6; // +0xa6
    uint8_t pad_06[0x2]; // +0xaa
    vec128 f_ac; // +0xac
    double f_bc; // +0xbc
    uint8_t pad_07[0x4]; // +0xc4
    vec128 f_c8; // +0xc8
    uint32_t f_d8; // +0xd8
    vec128 f_dc; // +0xdc
    double f_ec; // +0xec
    uint8_t pad_08[0x4]; // +0xf4
    vec128 f_f8; // +0xf8
    uint32_t f_108; // +0x108
    vec128 f_10c; // +0x10c
    double f_11c; // +0x11c
    uint8_t pad_09[0x4]; // +0x124
    vec128 f_128; // +0x128
    uint32_t f_138; // +0x138
    vec128 f_13c; // +0x13c
    double f_14c; // +0x14c
    uint8_t pad_10[0x4]; // +0x154
    vec128 f_158; // +0x158
    uint32_t f_168; // +0x168
    vec128 f_16c; // +0x16c
    double f_17c; // +0x17c
    uint8_t pad_11[0x4]; // +0x184
    uint8_t f_188; // +0x188
    uint8_t pad_12[0x27]; // +0x189
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_13[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_14[0x2be0]; // +0x1d0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_29b2c90 = 0x29b2c90u; // size=1672 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 0F 29 B4 24 00 01 00 00 48 89 CE 48 8B
constexpr uint32_t fn_29de7c0 = 0x29de7c0u; // size=1724 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 48 89 CE 48 89 54 24 48 48 8B 42 10 48
constexpr uint32_t fn_2b0c1c0 = 0x2b0c1c0u; // size=10369 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 34 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 70 34
constexpr uint32_t fn_2b0ea50 = 0x2b0ea50u; // size=332 AOB: 56 57 53 48 81 EC 40 02 00 00 80 3A 00 74 0B 48 81 C4 40 02 00 00 5B 5F 5E C3 8B 42 04 3D 46 00

} // namespace stalzoner_sdk::sr_client_screens_prestige_intro
