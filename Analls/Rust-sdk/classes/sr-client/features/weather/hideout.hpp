#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\hideout.rs
namespace stalzoner_sdk::sr_client_features_weather_hideout {

struct FeaturesWeatherHideout {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    double f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x18]; // +0x38
    float f_50; // +0x50
    uint8_t pad_04[0x24]; // +0x54
    uint64_t f_78; // +0x78
};

// Functions
constexpr uint32_t fn_2221270 = 0x2221270u; // size=1713 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 7F BC 24 50 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_weather_hideout
