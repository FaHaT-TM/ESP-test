#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\material_patch.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_material_patch {

struct FeaturesGameobjectsMaterialPatch {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_23f07f0 = 0x23f07f0u; // size=1902 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 04 00 00 4D 89 CE 48 89 D7 48 89 CE 48 8D 8C 24
constexpr uint32_t fn_245b030 = 0x245b030u; // size=14644 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 F0

} // namespace stalzoner_sdk::sr_client_features_gameobjects_material_patch
