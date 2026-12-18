#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\particles.rs
namespace stalzoner_sdk::sr_client_features_weather_particles {

struct FeaturesWeatherParticles {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    double f_30; // +0x30
    float f_38; // +0x38
    float f_3c; // +0x3c
    uint32_t f_40; // +0x40
    uint8_t pad_01[0xc]; // +0x44
    vec128 f_50; // +0x50
};

// Functions
constexpr uint32_t fn_2564740 = 0x2564740u; // size=952 AOB: 41 57 41 56 56 57 53 48 81 EC B0 00 00 00 44 0F 29 8C 24 A0 00 00 00 44 0F 29 84 24 90 00 00 00
constexpr uint32_t fn_2564b00 = 0x2564b00u; // size=2265 AOB: 41 57 41 56 56 57 53 48 81 EC 40 01 00 00 44 0F 29 BC 24 30 01 00 00 44 0F 29 B4 24 20 01 00 00
constexpr uint32_t fn_25653e0 = 0x25653e0u; // size=2580 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 B4 24 90 01 00 00 44 0F 29 AC
constexpr uint32_t fn_2565f00 = 0x2565f00u; // size=2616 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 44 0F 29 A4 24 40 01 00 00 44 0F 29 9C

} // namespace stalzoner_sdk::sr_client_features_weather_particles
