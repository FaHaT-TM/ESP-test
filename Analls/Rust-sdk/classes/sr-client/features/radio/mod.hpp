#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\radio\mod.rs
namespace stalzoner_sdk::sr_client_features_radio_mod {

struct FeaturesRadioMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_8fa6a0 = 0x8fa6a0u; // size=410 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 8B 62 08 4C 8B 6A 18 4D 89 EF 4D 29 E7 48 B8

} // namespace stalzoner_sdk::sr_client_features_radio_mod
