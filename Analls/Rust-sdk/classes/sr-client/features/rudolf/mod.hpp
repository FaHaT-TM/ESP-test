#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\rudolf\mod.rs
namespace stalzoner_sdk::sr_client_features_rudolf_mod {

struct FeaturesRudolfMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_1bcb290 = 0x1bcb290u; // size=901 AOB: 41 57 41 56 56 57 53 48 81 EC D0 00 00 00 48 89 CF 4C 8B 3A 48 8B 72 08 80 B9 A5 75 00 00 18 0F

} // namespace stalzoner_sdk::sr_client_features_rudolf_mod
