#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\occurrence.rs
namespace stalzoner_sdk::sr_client_features_weather_occurrence {

struct FeaturesWeatherOccurrence {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x298]; // +0x40
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
};

// Functions
constexpr uint32_t fn_1da6040 = 0x1da6040u; // size=1611 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 48 89 CD 48 8B 02 48 8B 5A 08 48 8B 4A
constexpr uint32_t fn_1df6530 = 0x1df6530u; // size=6187 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 04 00 00 0F 29 B4 24 70 04 00 00 49 89 D6 48 89

} // namespace stalzoner_sdk::sr_client_features_weather_occurrence
