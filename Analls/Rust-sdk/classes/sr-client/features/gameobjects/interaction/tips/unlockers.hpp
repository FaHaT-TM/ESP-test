#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\tips\unlockers.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_tips_unlockers {

struct FeaturesGameobjectsInteractionTipsUnlockers {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_f97de0 = 0xf97de0u; // size=346 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 D6 48 89 CF 4C 8B 69 08 4C 8B 41 18 4D 39
constexpr uint32_t fn_f99390 = 0xf99390u; // size=374 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 54 24 28 4C 8B 69 08 48 89 4C 24 30 48 8B

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_tips_unlockers
