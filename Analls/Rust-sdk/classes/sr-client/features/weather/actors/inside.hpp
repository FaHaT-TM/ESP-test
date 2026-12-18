#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\actors\inside.rs
namespace stalzoner_sdk::sr_client_features_weather_actors_inside {

struct FeaturesWeatherActorsInside {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_f32930 = 0xf32930u; // size=903 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC C8 00 00 00 66 0F 29 B4 24 B0 00 00 00 4C 8B 3A 48 8B 72 08
constexpr uint32_t fn_f32cc0 = 0xf32cc0u; // size=407 AOB: 41 56 56 57 55 53 48 81 EC B0 00 00 00 4C 8B 32 48 8B 72 08 83 B9 00 FB 00 00 02 0F 84 48 01 00

} // namespace stalzoner_sdk::sr_client_features_weather_actors_inside
