#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\reload_sounds.rs
namespace stalzoner_sdk::sr_client_features_combat_reload_sounds {

struct FeaturesCombatReloadSounds {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint8_t f_3; // +0x3
    uint8_t pad_02[0x3]; // +0x4
    uint64_t f_7; // +0x7
    uint8_t pad_03[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_04[0x4]; // +0x2c
    vec128 f_30; // +0x30
    uint8_t pad_05[0x28]; // +0x40
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_06[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_07[0x7c]; // +0x88
    float f_104; // +0x104
    uint8_t pad_08[0x50]; // +0x108
    vec128 f_158; // +0x158
    uint8_t pad_09[0x4]; // +0x168
    uint32_t f_16c; // +0x16c
    uint8_t pad_10[0x68]; // +0x170
    uint32_t f_1d8; // +0x1d8
    uint8_t pad_11[0xc]; // +0x1dc
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    float f_1f8; // +0x1f8
    uint8_t pad_12[0x18]; // +0x1fc
    float f_214; // +0x214
    uint32_t f_218; // +0x218
    uint8_t pad_13[0x4]; // +0x21c
    vec128 f_220; // +0x220
    uint64_t f_230; // +0x230
    uint8_t pad_14[0xd4]; // +0x238
    uint32_t f_30c; // +0x30c
    uint8_t pad_15[0x30]; // +0x310
    uint64_t f_340; // +0x340
    uint8_t pad_16[0x20]; // +0x348
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_17[0x110]; // +0x380
    double f_490; // +0x490
    double f_498; // +0x498
    float f_4a0; // +0x4a0
    uint8_t pad_18[0x1ec]; // +0x4a4
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_19[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_20[0xf8]; // +0x6b8
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_dfd790 = 0xdfd790u; // size=884 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 00 01 00 00 66 0F 29 BC 24 F0 00 00 00 66 0F 29 B4 24 E0
constexpr uint32_t fn_efd2e0 = 0xefd2e0u; // size=7030 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 04 00 00 66 44 0F 29 9C 24 20 04 00 00 44 0F 29
constexpr uint32_t fn_f2fef0 = 0xf2fef0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_combat_reload_sounds
