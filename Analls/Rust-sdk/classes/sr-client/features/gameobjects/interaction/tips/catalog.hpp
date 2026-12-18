#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\tips\catalog.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_tips_catalog {

struct FeaturesGameobjectsInteractionTipsCatalog {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x28]; // +0x18
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x78]; // +0x50
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0xb0]; // +0xd8
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_04[0x124]; // +0x198
    uint32_t f_2bc; // +0x2bc
    uint8_t pad_05[0x25c]; // +0x2c0
    uint32_t f_51c; // +0x51c
};

// Functions
constexpr uint32_t fn_b45240 = 0xb45240u; // size=697 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_tips_catalog
