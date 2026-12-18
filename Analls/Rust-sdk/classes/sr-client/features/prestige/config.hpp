#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\prestige\config.rs
namespace stalzoner_sdk::sr_client_features_prestige_config {

struct FeaturesPrestigeConfig {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x1]; // +0x40
    uint32_t f_41; // +0x41
    uint8_t pad_04[0x23]; // +0x45
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
};

// Functions
constexpr uint32_t fn_1d2de50 = 0x1d2de50u; // size=29459 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 06 00 00 44 0F 29 BC 24 C0 06 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_prestige_config
