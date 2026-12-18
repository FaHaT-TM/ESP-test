#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\render\culling.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_render_culling {

struct FeaturesGameobjectsRenderCulling {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_255eef0 = 0x255eef0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 47 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255efa0 = 0x255efa0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 47 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255f050 = 0x255f050u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 47 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255f100 = 0x255f100u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 47 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_gameobjects_render_culling
