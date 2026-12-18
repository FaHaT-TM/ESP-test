#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\map\territories\geometry.rs
namespace stalzoner_sdk::sr_client_features_map_territories_geometry {

struct FeaturesMapTerritoriesGeometry {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_290fd90 = 0x290fd90u; // size=342 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 8B 71 08 48 8B 79 20 4C 8B 02 4C 8B 52 08 48 39 F7 0F 87 99

} // namespace stalzoner_sdk::sr_client_features_map_territories_geometry
