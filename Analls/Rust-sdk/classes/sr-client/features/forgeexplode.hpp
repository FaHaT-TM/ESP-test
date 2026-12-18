#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\forgeexplode.rs
namespace stalzoner_sdk::sr_client_features_forgeexplode {

struct FeaturesForgeexplode {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_1bc6d80 = 0x1bc6d80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1bcac10 = 0x1bcac10u; // size=1525 AOB: 41 57 41 56 56 57 55 53 48 81 EC 08 01 00 00 44 0F 29 8C 24 F0 00 00 00 44 0F 29 84 24 E0 00 00

} // namespace stalzoner_sdk::sr_client_features_forgeexplode
