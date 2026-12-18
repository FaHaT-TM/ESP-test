#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\npc_sounds.rs
namespace stalzoner_sdk::sr_client_features_actors_npc_sounds {

struct FeaturesActorsNpcSounds {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
};

// Functions
constexpr uint32_t fn_313c350 = 0x313c350u; // size=377 AOB: 56 57 48 83 EC 58 48 8B 71 48 48 85 F6 0F 84 ?? ?? ?? ?? 48 8B 41 40 31 D2 45 31 C0 EB 0E 66 90

} // namespace stalzoner_sdk::sr_client_features_actors_npc_sounds
