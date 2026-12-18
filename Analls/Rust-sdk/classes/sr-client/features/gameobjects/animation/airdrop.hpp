#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\animation\airdrop.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_animation_airdrop {

struct FeaturesGameobjectsAnimationAirdrop {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint32_t f_58; // +0x58
    vec128 f_5c; // +0x5c
    uint8_t pad_02[0x4]; // +0x6c
    uint32_t f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x74
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x8]; // +0xc0
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_05[0x20]; // +0xf8
    vec128 f_118; // +0x118
    vec128 f_128; // +0x128
    uint8_t pad_06[0x44]; // +0x138
    uint32_t f_17c; // +0x17c
    uint8_t pad_07[0x8]; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
};

// Functions
constexpr uint32_t fn_31318f0 = 0x31318f0u; // size=18940 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 90 12

} // namespace stalzoner_sdk::sr_client_features_gameobjects_animation_airdrop
