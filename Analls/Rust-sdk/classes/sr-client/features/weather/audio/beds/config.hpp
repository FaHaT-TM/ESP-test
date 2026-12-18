#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\audio\beds\config.rs
namespace stalzoner_sdk::sr_client_features_weather_audio_beds_config {

struct FeaturesWeatherAudioBedsConfig {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_03[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_04[0xd]; // +0x38
    uint8_t f_45; // +0x45
};

// Functions
constexpr uint32_t fn_e98c50 = 0xe98c50u; // size=19491 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 03 00 00 66 44 0F 7F A4 24 E0 03 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_weather_audio_beds_config
