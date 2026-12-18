#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\frontline\modifiers.rs
namespace stalzoner_sdk::sr_client_features_frontline_modifiers {

struct FeaturesFrontlineModifiers {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x3]; // +0x40
    uint32_t f_43; // +0x43
    uint8_t pad_02[0x1]; // +0x47
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_aa88c0 = 0xaa88c0u; // size=4175 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_frontline_modifiers
