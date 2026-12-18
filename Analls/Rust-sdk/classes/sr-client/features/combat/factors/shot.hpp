#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\factors\shot.rs
namespace stalzoner_sdk::sr_client_features_combat_factors_shot {

struct FeaturesCombatFactorsShot {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0xd]; // +0x18
    uint32_t f_25; // +0x25
    uint8_t pad_03[0x7]; // +0x29
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_32a29e0 = 0x32a29e0u; // size=524 AOB: 41 57 41 56 56 57 53 48 81 EC 90 00 00 00 0F 29 B4 24 80 00 00 00 48 89 CE 4C 89 44 24 28 4C 89
constexpr uint32_t fn_3496930 = 0x3496930u; // size=4124 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 0F 7F BC 24 A0 00 00 00 66 0F 7F B4

} // namespace stalzoner_sdk::sr_client_features_combat_factors_shot
