#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\actors\packets.rs
namespace stalzoner_sdk::sr_client_features_weather_actors_packets {

struct FeaturesWeatherActorsPackets {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x30c]; // +0x34
    uint64_t f_340; // +0x340
    uint8_t pad_03[0x20]; // +0x348
    double f_368; // +0x368
    vec128 f_370; // +0x370
    uint8_t pad_04[0x430]; // +0x380
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_f32e60 = 0xf32e60u; // size=1605 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 0F 29 BC 24 E0 00 00 00 66 0F 29 B4 24

} // namespace stalzoner_sdk::sr_client_features_weather_actors_packets
