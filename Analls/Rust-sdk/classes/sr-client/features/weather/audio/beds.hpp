#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\audio\beds.rs
namespace stalzoner_sdk::sr_client_features_weather_audio_beds {

struct FeaturesWeatherAudioBeds {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x8]; // +0x68
    uint32_t f_70; // +0x70
    uint32_t f_74; // +0x74
    uint8_t pad_03[0x10]; // +0x78
    uint8_t f_88; // +0x88
    uint8_t pad_04[0x17]; // +0x89
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_05[0x8]; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x38]; // +0xd0
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_07[0x118]; // +0x118
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_08[0x20]; // +0x250
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint32_t f_298; // +0x298
    uint32_t f_29c; // +0x29c
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t f_2b8; // +0x2b8
    uint8_t pad_09[0x7]; // +0x2b9
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_10[0x40]; // +0x2e0
    uint64_t f_320; // +0x320
    uint8_t pad_11[0x10]; // +0x328
    uint32_t f_338; // +0x338
    uint8_t pad_12[0x374]; // +0x33c
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_13[0x4c]; // +0x6b8
    uint32_t f_704; // +0x704
};

// Functions
constexpr uint32_t fn_2c0bfa0 = 0x2c0bfa0u; // size=1079 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC D0 00 00 00 0F 29 B4 24 C0 00 00 00 4C 8B 61 38 49 83 7C
constexpr uint32_t fn_2c1c1e0 = 0x2c1c1e0u; // size=3693 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 66 44 0F 7F 84 24 E0 01 00 00 66 0F 7F
constexpr uint32_t fn_2c1d050 = 0x2c1d050u; // size=934 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 48 89 CE 80 B9 40 03 00 00 00 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_2c1d400 = 0x2c1d400u; // size=2195 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 8C 24 40 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_weather_audio_beds
