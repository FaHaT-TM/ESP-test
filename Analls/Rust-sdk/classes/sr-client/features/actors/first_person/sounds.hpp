#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\sounds.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_sounds {

struct FeaturesActorsFirstPersonSounds {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x18]; // +0x48
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x278]; // +0x80
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_04[0x3b0]; // +0x300
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_05[0x54]; // +0x6b8
    uint32_t f_70c; // +0x70c
};

// Functions
constexpr uint32_t fn_317aed0 = 0x317aed0u; // size=4026 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 66 44 0F 7F 8C 24 40 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_sounds
