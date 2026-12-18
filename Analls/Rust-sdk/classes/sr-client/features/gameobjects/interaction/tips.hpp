#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\tips.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_tips {

struct FeaturesGameobjectsInteractionTips {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_2029b30 = 0x2029b30u; // size=697 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CE 48 8B 3A 4C 8B 62 08 4C 39 E7

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_tips
