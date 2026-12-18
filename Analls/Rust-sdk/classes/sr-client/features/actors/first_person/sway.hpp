#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\sway.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_sway {

struct FeaturesActorsFirstPersonSway {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
};

// Functions
constexpr uint32_t fn_31cbae0 = 0x31cbae0u; // size=470 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 4C 89 C0 48 89 D7 48 89 CE 48 8B 8C 24 20 01 00 00 0F

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_sway
