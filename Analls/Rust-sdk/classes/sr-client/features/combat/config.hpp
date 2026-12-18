#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\config.rs
namespace stalzoner_sdk::sr_client_features_combat_config {

struct FeaturesCombatConfig {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    float f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_a282a0 = 0xa282a0u; // size=1100 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC B0 00 00 00 0F 29 BC 24 A0 00 00 00 0F 29 B4 24 90 00

} // namespace stalzoner_sdk::sr_client_features_combat_config
