#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\state\inside.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_state_inside {

struct FeaturesGameobjectsInteractionStateInside {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_f33be0 = 0xf33be0u; // size=391 AOB: 56 57 55 53 48 81 EC A8 00 00 00 48 8B 1A 48 8B 72 08 48 8B 7A 10 0F B6 6A 18 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_state_inside
