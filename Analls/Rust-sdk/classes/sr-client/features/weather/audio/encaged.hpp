#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\audio\encaged.rs
namespace stalzoner_sdk::sr_client_features_weather_audio_encaged {

struct FeaturesWeatherAudioEncaged {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_04[0x10]; // +0x70
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint8_t pad_05[0x2e0]; // +0x88
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_06[0x2f8]; // +0x380
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_07[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_08[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_09[0x50]; // +0x6b8
    uint32_t f_708; // +0x708
    uint32_t f_70c; // +0x70c
};

// Functions
constexpr uint32_t fn_311fdb0 = 0x311fdb0u; // size=4101 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 66 44 0F 7F 9C 24 00 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_weather_audio_encaged
