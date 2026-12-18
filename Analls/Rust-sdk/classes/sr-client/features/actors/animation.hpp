#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\animation.rs
namespace stalzoner_sdk::sr_client_features_actors_animation {

struct FeaturesActorsAnimation {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_02[0x4]; // +0x8c
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_03[0x18]; // +0xb8
    uint32_t f_d0; // +0xd0
    uint32_t f_d4; // +0xd4
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0x8]; // +0xf0
    vec128 f_f8; // +0xf8
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x14]; // +0x120
    float f_134; // +0x134
    vec128 f_138; // +0x138
    uint8_t pad_06[0xc]; // +0x148
    uint8_t f_154; // +0x154
    uint8_t pad_07[0xa]; // +0x155
    uint8_t f_15f; // +0x15f
    uint8_t pad_08[0x8]; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_09[0x98]; // +0x170
    uint64_t f_208; // +0x208
    uint8_t pad_10[0xd0]; // +0x210
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_11[0x80]; // +0x2e8
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_12[0x5c]; // +0x380
    vec128 f_3dc; // +0x3dc
    uint8_t pad_13[0x2a4]; // +0x3ec
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_14[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_15[0x28]; // +0x6b8
    uint64_t f_6e0; // +0x6e0
    uint64_t f_6e8; // +0x6e8
    uint8_t pad_16[0xc0]; // +0x6f0
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_17[0x130]; // +0x7b4
    uint32_t f_8e4; // +0x8e4
};

// Functions
constexpr uint32_t fn_a2db20 = 0xa2db20u; // size=12021 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 04 00 00 66 44 0F 29 BC 24 B0 04 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_actors_animation
