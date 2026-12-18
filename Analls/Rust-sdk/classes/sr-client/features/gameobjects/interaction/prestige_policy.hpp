#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\prestige_policy.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_prestige_policy {

struct FeaturesGameobjectsInteractionPrestigePolicy {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_2517870 = 0x2517870u; // size=2541 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4D 85 C0 0F 84 ?? ?? ?? ?? 4C 89 C6 44 0F B6 A4

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_prestige_policy
