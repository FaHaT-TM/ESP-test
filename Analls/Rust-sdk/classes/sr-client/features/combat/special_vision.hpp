#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\special_vision.rs
namespace stalzoner_sdk::sr_client_features_combat_special_vision {

struct FeaturesCombatSpecialVision {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_1522b50 = 0x1522b50u; // size=5180 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 0F 29 B4 24 30 03 00 00 48 89 D7 48 89

} // namespace stalzoner_sdk::sr_client_features_combat_special_vision
