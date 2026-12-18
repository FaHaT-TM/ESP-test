#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\voice\proximity\fixtures.rs
namespace stalzoner_sdk::sr_client_features_voice_proximity_fixtures {

struct FeaturesVoiceProximityFixtures {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint8_t pad_01[0x60]; // +0x20
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x5e0]; // +0x90
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
};

// Functions
constexpr uint32_t fn_153ebd0 = 0x153ebd0u; // size=912 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 83 B9 08 37 01 00 FE 0F 85 ?? ?? ?? ?? 48 89 CE 83 B9 00 FB
constexpr uint32_t fn_153ef60 = 0x153ef60u; // size=8294 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 7A 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 20 7A
constexpr uint32_t fn_2e06f90 = 0x2e06f90u; // size=825 AOB: 56 57 53 48 81 EC A0 00 00 00 48 89 D7 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 40 41 B8 14 00

} // namespace stalzoner_sdk::sr_client_features_voice_proximity_fixtures
