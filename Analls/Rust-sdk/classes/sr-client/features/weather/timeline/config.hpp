#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\timeline\config.rs
namespace stalzoner_sdk::sr_client_features_weather_timeline_config {

struct FeaturesWeatherTimelineConfig {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_27b30b0 = 0x27b30b0u; // size=2084 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 49 89 CC 4D 8B 28 4D 85 ED 0F 88 B4 07

} // namespace stalzoner_sdk::sr_client_features_weather_timeline_config
