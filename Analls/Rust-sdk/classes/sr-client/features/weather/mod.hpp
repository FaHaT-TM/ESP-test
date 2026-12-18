#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\mod.rs
namespace stalzoner_sdk::sr_client_features_weather_mod {

struct FeaturesWeatherMod {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    float f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint8_t pad_04[0x8]; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_05[0x10]; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_06[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_07[0x168]; // +0xb0
    float f_218; // +0x218
    uint8_t pad_08[0x14]; // +0x21c
    float f_230; // +0x230
    uint8_t pad_09[0x44]; // +0x234
    float f_278; // +0x278
    uint8_t pad_10[0x14]; // +0x27c
    float f_290; // +0x290
};

// Functions
constexpr uint32_t fn_24a2570 = 0x24a2570u; // size=2809 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 66 44 0F 7F 9C 24 10 01 00 00 66 44 0F
constexpr uint32_t fn_25233a0 = 0x25233a0u; // size=281 AOB: 56 48 83 EC 40 48 89 CE 0F B6 05 3D 4E 8B 02 84 C0 74 1B 48 8D 15 ?? ?? ?? ?? 48 B9 EC 9D AC 5F
constexpr uint32_t fn_255d420 = 0x255d420u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_2561c40 = 0x2561c40u; // size=643 AOB: 56 57 48 81 EC C8 00 00 00 0F 29 B4 24 B0 00 00 00 66 0F 6F F1 48 89 CE 66 0F 7E CF 48 81 C1 00
constexpr uint32_t fn_25622c0 = 0x25622c0u; // size=427 AOB: 56 57 48 81 EC C8 00 00 00 48 89 4C 24 40 0F 10 02 0F 10 4A 10 0F 11 4C 24 58 0F 11 44 24 48 80
constexpr uint32_t fn_2562700 = 0x2562700u; // size=445 AOB: 56 57 48 81 EC A8 00 00 00 48 89 CF 48 8D B1 C0 CC 00 00 48 81 C1 00 B3 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_weather_mod
