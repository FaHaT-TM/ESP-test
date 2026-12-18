#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\placer.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_placer {

struct FeaturesActorsFirstPersonPlacer {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0xc]; // +0x14
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
};

// Functions
constexpr uint32_t fn_e2c4c0 = 0xe2c4c0u; // size=987 AOB: 48 81 EC A8 00 00 00 44 0F 29 AC 24 90 00 00 00 44 0F 29 A4 24 80 00 00 00 44 0F 29 5C 24 70 44

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_placer
