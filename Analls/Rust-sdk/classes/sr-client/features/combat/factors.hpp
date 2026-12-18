#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\factors.rs
namespace stalzoner_sdk::sr_client_features_combat_factors {

struct FeaturesCombatFactors {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_03[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint8_t pad_04[0x30]; // +0x38
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_06[0xc]; // +0x90
    vec128 f_9c; // +0x9c
};

// Functions
constexpr uint32_t fn_bc5280 = 0xbc5280u; // size=6622 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 60 14
constexpr uint32_t fn_c48660 = 0xc48660u; // size=805 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 0F 29 BC 24 B0 02 00 00 0F 29 B4 24 A0

} // namespace stalzoner_sdk::sr_client_features_combat_factors
