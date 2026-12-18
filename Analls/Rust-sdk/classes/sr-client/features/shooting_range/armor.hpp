#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shooting_range\armor.rs
namespace stalzoner_sdk::sr_client_features_shooting_range_armor {

struct FeaturesShootingRangeArmor {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint8_t pad_02[0xc8]; // +0x70
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_03[0x168]; // +0x160
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_04[0x1f0]; // +0x2d8
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
};

// Functions
constexpr uint32_t fn_30f25e0 = 0x30f25e0u; // size=2810 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CE 48 89 D7 49

} // namespace stalzoner_sdk::sr_client_features_shooting_range_armor
