#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\immersive_input\mod.rs
namespace stalzoner_sdk::sr_client_features_immersive_input_mod {

struct FeaturesImmersiveInputMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x10]; // +0x28
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x40]; // +0x40
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x350]; // +0x90
    uint64_t f_3e0; // +0x3e0
};

// Functions
constexpr uint32_t fn_13c70d0 = 0x13c70d0u; // size=4131 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0E 00 00 0F 29 B4 24 20 0E 00 00 49 89 CC 48 8D

} // namespace stalzoner_sdk::sr_client_features_immersive_input_mod
