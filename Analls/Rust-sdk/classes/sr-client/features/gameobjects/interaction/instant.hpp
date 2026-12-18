#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\instant.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_instant {

struct FeaturesGameobjectsInteractionInstant {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint8_t f_30; // +0x30
    uint8_t pad_02[0x1]; // +0x31
    uint8_t f_32; // +0x32
    uint8_t pad_03[0x125]; // +0x33
    uint64_t f_158; // +0x158
    uint8_t pad_04[0xb0]; // +0x160
    uint64_t f_210; // +0x210
    uint8_t pad_05[0xb0]; // +0x218
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_06[0x130]; // +0x2d8
    vec128 f_408; // +0x408
    uint8_t pad_07[0xfc]; // +0x418
    uint32_t f_514; // +0x514
    uint8_t pad_08[0x2b68]; // +0x518
    uint64_t f_3080; // +0x3080
    uint64_t f_3088; // +0x3088
};

// Functions
constexpr uint32_t fn_2518260 = 0x2518260u; // size=5945 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 44 0F 29 A4 24 70 01 00 00 44 0F 29 9C

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_instant
