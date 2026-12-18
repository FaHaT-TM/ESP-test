#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\conditions.rs
namespace stalzoner_sdk::sr_client_features_combat_conditions {

struct FeaturesCombatConditions {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x10]; // +0x10
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_9c1a80 = 0x9c1a80u; // size=1222 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 44 89 CB 44 89 C7 49 89 CE 48 8B 31 48 3B B2 D0 17 00 00 0F

} // namespace stalzoner_sdk::sr_client_features_combat_conditions
