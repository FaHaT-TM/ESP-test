#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\resources.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_resources {

struct FeaturesActorsFirstPersonResources {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x10]; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x38]; // +0x48
    uint32_t f_80; // +0x80
    uint8_t pad_04[0x28]; // +0x84
    uint32_t f_ac; // +0xac
    uint8_t pad_05[0xb8]; // +0xb0
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_06[0x70]; // +0x178
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
};

// Functions
constexpr uint32_t fn_29f7280 = 0x29f7280u; // size=2630 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 0F 7F 74 24 60 4D 89 CE 4C 89 C3 48 89 D7 48

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_resources
