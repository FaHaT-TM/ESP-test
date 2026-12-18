#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\persisted.rs
namespace stalzoner_sdk::sr_client_features_social_persisted {

struct FeaturesSocialPersisted {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    vec128 f_40; // +0x40
    uint8_t pad_03[0x18]; // +0x50
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint8_t pad_04[0x20]; // +0x88
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x20]; // +0xd8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_06[0x38]; // +0x128
    vec128 f_160; // +0x160
};

// Functions
constexpr uint32_t fn_2bc0bc0 = 0x2bc0bc0u; // size=6775 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 04 00 00 0F 29 BC 24 E0 04 00 00 0F 29 B4 24 D0
constexpr uint32_t fn_2ccd950 = 0x2ccd950u; // size=573 AOB: 41 57 41 56 56 57 53 48 81 EC D0 00 00 00 4C 89 CF 4C 89 C3 49 89 D7 48 89 CE 4C 8B B4 24 20 01

} // namespace stalzoner_sdk::sr_client_features_social_persisted
