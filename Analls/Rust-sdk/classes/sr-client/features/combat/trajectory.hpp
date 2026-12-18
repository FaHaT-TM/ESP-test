#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\trajectory.rs
namespace stalzoner_sdk::sr_client_features_combat_trajectory {

struct FeaturesCombatTrajectory {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    double f_10; // +0x10
    double f_18; // +0x18
    float f_20; // +0x20
    uint32_t f_24; // +0x24
};

// Functions
constexpr uint32_t fn_efc4b0 = 0xefc4b0u; // size=1046 AOB: 41 57 41 56 56 57 53 48 81 EC 00 01 00 00 44 0F 29 84 24 F0 00 00 00 0F 29 BC 24 E0 00 00 00 66
constexpr uint32_t fn_efca10 = 0xefca10u; // size=393 AOB: 56 57 48 81 EC 98 00 00 00 83 B9 18 EA 00 00 00 0F 8E ?? ?? ?? ?? 48 89 D6 8B 52 18 89 D0 FF C8

} // namespace stalzoner_sdk::sr_client_features_combat_trajectory
