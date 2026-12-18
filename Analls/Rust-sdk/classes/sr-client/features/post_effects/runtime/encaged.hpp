#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\runtime\encaged.rs
namespace stalzoner_sdk::sr_client_features_post_effects_runtime_encaged {

struct FeaturesPostEffectsRuntimeEncaged {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    double f_48; // +0x48
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    uint32_t f_b8; // +0xb8
    vec128 f_bc; // +0xbc
    vec128 f_cc; // +0xcc
    vec128 f_dc; // +0xdc
    uint8_t pad_01[0x5]; // +0xec
    uint64_t f_f1; // +0xf1
};

// Functions
constexpr uint32_t fn_f99040 = 0xf99040u; // size=839 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 48 89 54 24 30 4C 8B 69 08 48 89 4C 24

} // namespace stalzoner_sdk::sr_client_features_post_effects_runtime_encaged
