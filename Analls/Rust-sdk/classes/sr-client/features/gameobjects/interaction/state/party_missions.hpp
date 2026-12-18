#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\state\party_missions.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_state_party_missions {

struct FeaturesGameobjectsInteractionStatePartyMissions {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0xc8]; // +0x20
    uint64_t f_e8; // +0xe8
};

// Functions
constexpr uint32_t fn_294b350 = 0x294b350u; // size=571 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 66 44 0F 7F 84 24 90 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_state_party_missions
