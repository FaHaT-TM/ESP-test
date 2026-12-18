#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\parameter.rs
namespace stalzoner_sdk::sr_client_features_weather_parameter {

struct FeaturesWeatherParameter {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    float f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    float f_28; // +0x28
};

// Functions
constexpr uint32_t fn_d2a480 = 0xd2a480u; // size=253 AOB: 56 48 83 EC 20 4D 85 C0 74 13 49 83 F8 01 75 15 0F 57 C0 31 C0 45 31 C9 E9 ?? ?? ?? ?? 0F 57 C0
constexpr uint32_t fn_e48860 = 0xe48860u; // size=664 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 78 44 0F 29 44 24 60 0F 29 7C 24 50 0F 29 74 24 40 48 89 CE
constexpr uint32_t fn_e8ee60 = 0xe8ee60u; // size=1569 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 90 00 00 00 44 0F 29 84 24 80 00 00 00 0F 29 7C 24 70
constexpr uint32_t fn_e8f490 = 0xe8f490u; // size=1067 AOB: 41 57 41 56 56 57 53 48 83 EC 70 0F 29 7C 24 60 0F 29 74 24 50 4C 89 C6 48 8B 11 48 B8 00 00 00
constexpr uint32_t fn_f02900 = 0xf02900u; // size=769 AOB: 48 81 EC F8 00 00 00 44 0F 29 BC 24 E0 00 00 00 44 0F 29 B4 24 D0 00 00 00 44 0F 29 AC 24 C0 00
constexpr uint32_t fn_f02c10 = 0xf02c10u; // size=376 AOB: 56 48 83 EC 20 4D 85 C0 74 13 49 83 F8 01 75 20 0F 57 D2 31 C0 45 31 C9 E9 ?? ?? ?? ?? 48 C7 01

} // namespace stalzoner_sdk::sr_client_features_weather_parameter
