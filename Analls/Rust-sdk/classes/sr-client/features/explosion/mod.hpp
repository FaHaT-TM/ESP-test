#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\explosion\mod.rs
namespace stalzoner_sdk::sr_client_features_explosion_mod {

struct FeaturesExplosionMod {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_01[0x30]; // +0x50
    uint64_t f_80; // +0x80
    uint8_t pad_02[0x48]; // +0x88
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    double f_e0; // +0xe0
    uint8_t pad_03[0x20]; // +0xe8
    uint64_t f_108; // +0x108
    uint32_t f_110; // +0x110
    uint8_t pad_04[0x4]; // +0x114
    float f_118; // +0x118
    uint8_t pad_05[0x10]; // +0x11c
    vec128 f_12c; // +0x12c
    uint8_t pad_06[0x10]; // +0x13c
    float f_14c; // +0x14c
    uint8_t pad_07[0x4]; // +0x150
    vec128 f_154; // +0x154
    uint8_t pad_08[0x4]; // +0x164
    vec128 f_168; // +0x168
    double f_178; // +0x178
    uint32_t f_180; // +0x180
    uint8_t pad_09[0x44]; // +0x184
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_10[0x8]; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_11[0xd30]; // +0x1f0
    double f_f20; // +0xf20
    double f_f28; // +0xf28
    double f_f30; // +0xf30
    uint8_t pad_12[0x6e8]; // +0xf38
    uint64_t f_1620; // +0x1620
    uint8_t pad_13[0x30]; // +0x1628
    float f_1658; // +0x1658
};

// Functions
constexpr uint32_t fn_18d49a0 = 0x18d49a0u; // size=1279 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 89 D6 48 8D 81 C0 01 00 00 4C 8B A1
constexpr uint32_t fn_18d4ea0 = 0x18d4ea0u; // size=652 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 4C 8B B9 E0 01 00 00 48 8B 81 E8 01 00
constexpr uint32_t fn_1afa240 = 0x1afa240u; // size=10747 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_1afcc40 = 0x1afcc40u; // size=1623 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 44 0F 29 BC 24 80 01 00 00 44 0F 29 B4
constexpr uint32_t fn_1bc79e0 = 0x1bc79e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 31 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_explosion_mod
