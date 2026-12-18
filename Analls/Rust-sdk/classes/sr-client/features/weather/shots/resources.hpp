#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\shots\resources.rs
namespace stalzoner_sdk::sr_client_features_weather_shots_resources {

struct FeaturesWeatherShotsResources {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x4]; // +0x2
    uint64_t f_6; // +0x6
    uint64_t f_e; // +0xe
    uint8_t pad_02[0x2]; // +0x16
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    vec128 f_170; // +0x170
    uint32_t f_180; // +0x180
    uint8_t f_184; // +0x184
};

// Functions
constexpr uint32_t fn_86bca0 = 0x86bca0u; // size=983 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D7 48 89 CE 4C 8D B4 24 C0 00 00
constexpr uint32_t fn_e339c0 = 0xe339c0u; // size=8814 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 03 00 00 66 44 0F 7F 94 24 B0 03 00 00 66 44 0F
constexpr uint32_t fn_f1f630 = 0xf1f630u; // size=1594 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 04 00 00 66 44 0F 7F 84 24 F0 03 00 00 66 0F 7F
constexpr uint32_t fn_f20350 = 0xf20350u; // size=2782 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 44 0F 29 AC 24 50 04 00 00 44 0F 29 A4
constexpr uint32_t fn_f20f00 = 0xf20f00u; // size=528 AOB: 41 56 56 57 53 48 81 EC 88 00 00 00 48 89 CE 0F B6 84 24 D0 00 00 00 88 44 24 2F 48 89 D1 4C 89

} // namespace stalzoner_sdk::sr_client_features_weather_shots_resources
