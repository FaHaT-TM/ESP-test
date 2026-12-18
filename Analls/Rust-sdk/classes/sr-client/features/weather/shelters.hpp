#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\shelters.rs
namespace stalzoner_sdk::sr_client_features_weather_shelters {

struct FeaturesWeatherShelters {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint32_t f_78; // +0x78
    uint8_t pad_04[0x4]; // +0x7c
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint32_t f_a0; // +0xa0
    uint8_t pad_05[0x4]; // +0xa4
    uint64_t f_a8; // +0xa8
    double f_b0; // +0xb0
    uint8_t pad_06[0x1]; // +0xb8
    uint8_t f_b9; // +0xb9
    uint8_t pad_07[0x8e]; // +0xba
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x60]; // +0x158
    uint64_t f_1b8; // +0x1b8
};

// Functions
constexpr uint32_t fn_e225c0 = 0xe225c0u; // size=1036 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 CE 4C 89 C3 49 89 D6 48 89 CF 48
constexpr uint32_t fn_e461f0 = 0xe461f0u; // size=9832 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 66 44 0F 29 BC 24 20 03 00 00 66 44 0F
constexpr uint32_t fn_e61f90 = 0xe61f90u; // size=1698 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 29 4C 24 60 66 44 0F 29 44 24 50 66 0F
constexpr uint32_t fn_f15cb0 = 0xf15cb0u; // size=6625 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 03 00 00 44 0F 29 8C 24 E0 03 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_features_weather_shelters
