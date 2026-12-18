#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\nightvision\mod.rs
namespace stalzoner_sdk::sr_client_features_nightvision_mod {

struct FeaturesNightvisionMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_e6d640 = 0xe6d640u; // size=1513 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 18 01 00 00 48 89 D7 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 5C
constexpr uint32_t fn_ea5510 = 0xea5510u; // size=498 AOB: 56 57 55 53 48 81 EC A8 00 00 00 89 D3 48 89 CE 88 54 24 3D 48 8B 0D ?? ?? ?? ?? 48 85 C9 75 15

} // namespace stalzoner_sdk::sr_client_features_nightvision_mod
