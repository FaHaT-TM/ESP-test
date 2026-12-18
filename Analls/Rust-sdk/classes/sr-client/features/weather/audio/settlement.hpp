#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\audio\settlement.rs
namespace stalzoner_sdk::sr_client_features_weather_audio_settlement {

struct FeaturesWeatherAudioSettlement {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x20]; // +0x40
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x38]; // +0x68
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x80]; // +0xa8
    uint64_t f_128; // +0x128
    uint8_t pad_05[0x580]; // +0x130
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_06[0x64]; // +0x6b8
    uint32_t f_71c; // +0x71c
};

// Functions
constexpr uint32_t fn_2c0b4e0 = 0x2c0b4e0u; // size=450 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 B4 24 B0 00 00 00 44 88 44 24 47
constexpr uint32_t fn_2c0b6b0 = 0x2c0b6b0u; // size=2288 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 A4 24 50 01 00 00 44 0F 29 9C

} // namespace stalzoner_sdk::sr_client_features_weather_audio_settlement
