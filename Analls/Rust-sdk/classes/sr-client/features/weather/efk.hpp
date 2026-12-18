#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\efk.rs
namespace stalzoner_sdk::sr_client_features_weather_efk {

struct FeaturesWeatherEfk {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
};

// Functions
constexpr uint32_t fn_18e2be0 = 0x18e2be0u; // size=1627 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 9C 24 60 01 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_client_features_weather_efk
