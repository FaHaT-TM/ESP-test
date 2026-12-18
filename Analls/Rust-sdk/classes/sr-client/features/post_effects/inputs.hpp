#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\inputs.rs
namespace stalzoner_sdk::sr_client_features_post_effects_inputs {

struct FeaturesPostEffectsInputs {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint8_t pad_01[0x18]; // +0x8
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0xbc]; // +0x30
    float f_ec; // +0xec
    uint8_t pad_03[0xb98]; // +0xf0
    uint64_t f_c88; // +0xc88
    uint8_t pad_04[0x168]; // +0xc90
    uint8_t f_df8; // +0xdf8
    uint8_t pad_05[0x29f]; // +0xdf9
    double f_1098; // +0x1098
    uint8_t pad_06[0x558]; // +0x10a0
    uint64_t f_15f8; // +0x15f8
    uint64_t f_1600; // +0x1600
    uint8_t pad_07[0x8]; // +0x1608
    double f_1610; // +0x1610
    uint8_t pad_08[0x40]; // +0x1618
    float f_1658; // +0x1658
    float f_165c; // +0x165c
};

// Functions
constexpr uint32_t fn_1aedad0 = 0x1aedad0u; // size=1309 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 0F 28 F2 48 89 D7 48 89

} // namespace stalzoner_sdk::sr_client_features_post_effects_inputs
