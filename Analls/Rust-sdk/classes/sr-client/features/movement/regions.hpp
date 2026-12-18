#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\regions.rs
namespace stalzoner_sdk::sr_client_features_movement_regions {

struct FeaturesMovementRegions {
    uint8_t pad_00[0x8]; // +0x0
    double f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    double f_20; // +0x20
};

// Functions
constexpr uint32_t fn_1e8ef20 = 0x1e8ef20u; // size=443 AOB: 56 57 48 83 EC 48 66 0F 29 7C 24 30 66 0F 29 74 24 20 48 8B 41 10 4C 8B 41 18 83 39 01 0F 85 FA

} // namespace stalzoner_sdk::sr_client_features_movement_regions
