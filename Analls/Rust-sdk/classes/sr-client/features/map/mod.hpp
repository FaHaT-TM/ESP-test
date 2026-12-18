#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\map\mod.rs
namespace stalzoner_sdk::sr_client_features_map_mod {

struct FeaturesMapMod {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_01[0x210]; // +0x40
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
};

// Functions
constexpr uint32_t fn_2eaf8c0 = 0x2eaf8c0u; // size=870 AOB: 41 56 56 57 53 48 81 EC 38 02 00 00 48 89 D7 48 89 CE 48 8D 4C 24 28 E8 ?? ?? ?? ?? 48 8B 5C 24

} // namespace stalzoner_sdk::sr_client_features_map_mod
