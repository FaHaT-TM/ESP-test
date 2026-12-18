#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\mod.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_mod {

struct FeaturesGameobjectsMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
};

// Functions
constexpr uint32_t fn_cdf9f0 = 0xcdf9f0u; // size=864 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 8B 2A 48 8B 72 08 83 B9 00 FB 00 00
constexpr uint32_t fn_cdfd50 = 0xcdfd50u; // size=1608 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 7F B4 24 D0 00 00 00 48 89 CF 4C

} // namespace stalzoner_sdk::sr_client_features_gameobjects_mod
