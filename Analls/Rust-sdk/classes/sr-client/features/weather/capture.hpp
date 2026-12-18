#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\capture.rs
namespace stalzoner_sdk::sr_client_features_weather_capture {

struct FeaturesWeatherCapture {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint8_t f_4; // +0x4
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x2]; // +0xd
    uint8_t f_f; // +0xf
    uint64_t f_10; // +0x10
    uint8_t pad_03[0xc8]; // +0x18
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0x1a38]; // +0xf0
    uint64_t f_1b28; // +0x1b28
    uint64_t f_1b30; // +0x1b30
    uint8_t pad_05[0x308]; // +0x1b38
    uint64_t f_1e40; // +0x1e40
    uint64_t f_1e48; // +0x1e48
    uint8_t pad_06[0xe8]; // +0x1e50
    vec128 f_1f38; // +0x1f38
    uint8_t pad_07[0x10]; // +0x1f48
    uint32_t f_1f58; // +0x1f58
    uint64_t f_1f5c; // +0x1f5c
    uint32_t f_1f64; // +0x1f64
    vec128 f_1f68; // +0x1f68
    vec128 f_1f78; // +0x1f78
    uint8_t pad_08[0x100]; // +0x1f88
    uint64_t f_2088; // +0x2088
    uint64_t f_2090; // +0x2090
    uint8_t pad_09[0x1cc]; // +0x2098
    uint32_t f_2264; // +0x2264
    uint32_t f_2268; // +0x2268
};

// Functions
constexpr uint32_t fn_241f350 = 0x241f350u; // size=5614 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 29 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 8B 30 49 8B 78 08

} // namespace stalzoner_sdk::sr_client_features_weather_capture
