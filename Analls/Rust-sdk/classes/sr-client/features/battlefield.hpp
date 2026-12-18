#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\battlefield.rs
namespace stalzoner_sdk::sr_client_features_battlefield {

struct FeaturesBattlefield {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x2]; // +0xd
    uint32_t f_f; // +0xf
    uint8_t pad_02[0x5]; // +0x13
    uint64_t f_18; // +0x18
    uint8_t pad_03[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint8_t f_38; // +0x38
    uint8_t f_39; // +0x39
    uint8_t f_3a; // +0x3a
    uint8_t pad_04[0x25]; // +0x3b
    vec128 f_60; // +0x60
    uint8_t pad_05[0x8]; // +0x70
    vec128 f_78; // +0x78
    uint8_t pad_06[0x98]; // +0x88
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    uint8_t pad_07[0x18]; // +0x140
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_08[0x20]; // +0x180
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_09[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t f_1e8; // +0x1e8
    uint8_t pad_10[0x7]; // +0x1e9
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_11[0x10]; // +0x210
    uint64_t f_220; // +0x220
    uint8_t pad_12[0x140]; // +0x228
    double f_368; // +0x368
    double f_370; // +0x370
    vec128 f_378; // +0x378
    uint8_t pad_13[0x6b0]; // +0x388
    uint64_t f_a38; // +0xa38
};

// Functions
constexpr uint32_t fn_3185a00 = 0x3185a00u; // size=9056 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 44 0F 7F BC 24 80 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_battlefield
