#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\sickness.rs
namespace stalzoner_sdk::sr_client_features_post_effects_sickness {

struct FeaturesPostEffectsSickness {
    uint8_t pad_00[0x58]; // +0x0
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_29e7620 = 0x29e7620u; // size=1168 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 66 44 0F 7F 8C 24 90 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_post_effects_sickness
