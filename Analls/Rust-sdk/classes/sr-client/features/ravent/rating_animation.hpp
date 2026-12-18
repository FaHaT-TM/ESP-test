#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\ravent\rating_animation.rs
namespace stalzoner_sdk::sr_client_features_ravent_rating_animation {

struct FeaturesRaventRatingAnimation {
    uint8_t pad_00[0x8]; // +0x0
    double f_8; // +0x8
    double f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    double f_38; // +0x38
};

// Functions
constexpr uint32_t fn_aa6b20 = 0xaa6b20u; // size=256 AOB: 56 48 83 EC 20 48 89 C8 48 8B 51 20 48 8B 49 30 48 39 D1 0F 83 ?? ?? ?? ?? 4C 8B 40 18 4C 8D 14

} // namespace stalzoner_sdk::sr_client_features_ravent_rating_animation
