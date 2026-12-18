#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\shots\materials.rs
namespace stalzoner_sdk::sr_client_features_weather_shots_materials {

struct FeaturesWeatherShotsMaterials {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t f_38; // +0x38
    uint8_t pad_03[0x27]; // +0x39
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
};

// Functions
constexpr uint32_t fn_e49930 = 0xe49930u; // size=20150 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 44 0F 29 A4 24 E0 05 00 00 66 44 0F 29
constexpr uint32_t fn_e97be0 = 0xe97be0u; // size=525 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_e97df0 = 0xe97df0u; // size=920 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 44 89 CD 45 89 C6 49 89 D7 48 89 CE 44 0F B6 AC

} // namespace stalzoner_sdk::sr_client_features_weather_shots_materials
