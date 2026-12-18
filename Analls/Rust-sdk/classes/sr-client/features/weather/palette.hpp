#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\palette.rs
namespace stalzoner_sdk::sr_client_features_weather_palette {

struct FeaturesWeatherPalette {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x20]; // +0x48
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0xe8]; // +0x78
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_04[0x40]; // +0x170
    vec128 f_1b0; // +0x1b0
    uint8_t pad_05[0x658]; // +0x1c0
    uint64_t f_818; // +0x818
    uint64_t f_820; // +0x820
};

// Functions
constexpr uint32_t fn_23fe9f0 = 0x23fe9f0u; // size=3406 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 05 00 00 44 0F 29 BC 24 A0 05 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_weather_palette
