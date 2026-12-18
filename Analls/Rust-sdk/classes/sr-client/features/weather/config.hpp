#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\config.rs
namespace stalzoner_sdk::sr_client_features_weather_config {

struct FeaturesWeatherConfig {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x88]; // +0x18
    uint64_t f_a0; // +0xa0
    uint8_t pad_02[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_03[0x2a8]; // +0xc0
    double f_368; // +0x368
    double f_370; // +0x370
    double f_378; // +0x378
    uint8_t pad_04[0x5c]; // +0x380
    float f_3dc; // +0x3dc
    uint8_t pad_05[0x3dc]; // +0x3e0
    float f_7bc; // +0x7bc
    uint8_t pad_06[0xb8]; // +0x7c0
    float f_878; // +0x878
    uint8_t pad_07[0x2d54]; // +0x87c
    uint64_t f_35d0; // +0x35d0
    uint64_t f_35d8; // +0x35d8
    uint8_t pad_08[0x18]; // +0x35e0
    uint64_t f_35f8; // +0x35f8
    uint8_t pad_09[0x80]; // +0x3600
    uint64_t f_3680; // +0x3680
};

// Functions
constexpr uint32_t fn_a313f0 = 0xa313f0u; // size=1402 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 44 0F 29 5C 24 70 44 0F 29 54 24 60 44

} // namespace stalzoner_sdk::sr_client_features_weather_config
