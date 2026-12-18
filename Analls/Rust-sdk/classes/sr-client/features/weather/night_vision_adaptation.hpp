#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\night_vision_adaptation.rs
namespace stalzoner_sdk::sr_client_features_weather_night_vision_adaptation {

struct FeaturesWeatherNightVisionAdaptation {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    float f_8; // +0x8
    float f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x10]; // +0x20
    float f_30; // +0x30
    float f_34; // +0x34
    float f_38; // +0x38
    float f_3c; // +0x3c
    float f_40; // +0x40
    float f_44; // +0x44
    uint8_t pad_02[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    float f_68; // +0x68
    float f_6c; // +0x6c
    uint8_t pad_03[0x10]; // +0x70
    float f_80; // +0x80
    float f_84; // +0x84
    float f_88; // +0x88
    float f_8c; // +0x8c
    float f_90; // +0x90
    float f_94; // +0x94
    uint8_t pad_04[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    float f_b0; // +0xb0
    float f_b4; // +0xb4
    float f_b8; // +0xb8
    float f_bc; // +0xbc
    uint8_t pad_05[0x28]; // +0xc0
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_06[0x3c]; // +0xf4
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_07[0x38]; // +0x140
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
};

// Functions
constexpr uint32_t fn_1a70f60 = 0x1a70f60u; // size=3898 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 0F 29 BC 24 E0 01 00 00 0F 29 B4 24 D0

} // namespace stalzoner_sdk::sr_client_features_weather_night_vision_adaptation
