#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\actors\entity.rs
namespace stalzoner_sdk::sr_client_features_weather_actors_entity {

struct FeaturesWeatherActorsEntity {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint32_t f_40; // +0x40
    vec128 f_44; // +0x44
    uint32_t f_54; // +0x54
};

// Functions
constexpr uint32_t fn_f32420 = 0xf32420u; // size=391 AOB: 56 48 81 EC 90 00 00 00 0F 29 B4 24 80 00 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_f32660 = 0xf32660u; // size=717 AOB: 41 56 56 57 53 48 81 EC C8 00 00 00 44 0F 29 84 24 B0 00 00 00 0F 29 BC 24 A0 00 00 00 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_weather_actors_entity
