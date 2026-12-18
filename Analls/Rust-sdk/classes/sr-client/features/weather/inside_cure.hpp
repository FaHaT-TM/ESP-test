#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\inside_cure.rs
namespace stalzoner_sdk::sr_client_features_weather_inside_cure {

struct FeaturesWeatherInsideCure {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x20]; // +0x20
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
};

// Functions
constexpr uint32_t fn_1bcd700 = 0x1bcd700u; // size=1174 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 00 00 00 66 0F 7F
constexpr uint32_t fn_1bcdba0 = 0x1bcdba0u; // size=1066 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 80 B9 E9 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_features_weather_inside_cure
