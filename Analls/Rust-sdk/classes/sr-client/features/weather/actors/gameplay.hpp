#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\actors\gameplay.rs
namespace stalzoner_sdk::sr_client_features_weather_actors_gameplay {

struct FeaturesWeatherActorsGameplay {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
};

// Functions
constexpr uint32_t fn_215faa0 = 0x215faa0u; // size=5055 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 44 0F 29 8C 24 10 03 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_features_weather_actors_gameplay
