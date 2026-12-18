#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\map\territories.rs
namespace stalzoner_sdk::sr_client_features_map_territories {

struct FeaturesMapTerritories {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x5
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_e70e20 = 0xe70e20u; // size=6125 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 66 44 0F 7F 8C 24 70 02 00 00 66 44 0F
constexpr uint32_t fn_f2f600 = 0xf2f600u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_f2f6b0 = 0xf2f6b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 48 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_map_territories
