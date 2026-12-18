#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\effect_source.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_effect_source {

struct FeaturesActorsFirstPersonEffectSource {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x70]; // +0x50
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_18ea620 = 0x18ea620u; // size=802 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 AC 24 B0 00 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_effect_source
