#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\placement\geometry.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_placement_geometry {

struct FeaturesGameobjectsPlacementGeometry {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
};

// Functions
constexpr uint32_t fn_18d0850 = 0x18d0850u; // size=1191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 66 44 0F 29 9C 24 B0 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_gameobjects_placement_geometry
