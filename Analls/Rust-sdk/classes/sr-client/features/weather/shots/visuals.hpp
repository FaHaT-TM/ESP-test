#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\shots\visuals.rs
namespace stalzoner_sdk::sr_client_features_weather_shots_visuals {

struct FeaturesWeatherShotsVisuals {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    uint32_t f_38; // +0x38
    uint8_t pad_01[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x50]; // +0x58
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x10]; // +0xb0
    uint64_t f_c0; // +0xc0
};

// Functions
constexpr uint32_t fn_18f6120 = 0x18f6120u; // size=875 AOB: 41 57 41 56 56 57 55 53 48 81 EC B8 00 00 00 44 0F 29 94 24 A0 00 00 00 44 0F 29 8C 24 90 00 00
constexpr uint32_t fn_18f6490 = 0x18f6490u; // size=1847 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 29 BC 24 40 01 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_client_features_weather_shots_visuals
