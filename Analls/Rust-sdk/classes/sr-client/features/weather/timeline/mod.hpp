#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\timeline\mod.rs
namespace stalzoner_sdk::sr_client_features_weather_timeline_mod {

struct FeaturesWeatherTimelineMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_803970 = 0x803970u; // size=713 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 8B 69 10 48 85 ED 0F 84 ?? ?? ?? ?? 49 89 D0
constexpr uint32_t fn_803c40 = 0x803c40u; // size=417 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 8B 71 10 48 85 F6 74 4E 48 8B 59 08 4C 8D B3 A8 00 00

} // namespace stalzoner_sdk::sr_client_features_weather_timeline_mod
