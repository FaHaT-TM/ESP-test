#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\listeners.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_listeners {

struct FeaturesActorsFirstPersonListeners {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    double f_8; // +0x8
    float f_10; // +0x10
    float f_14; // +0x14
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x10]; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x64]; // +0x48
    uint32_t f_ac; // +0xac
    uint8_t pad_05[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_06[0x18]; // +0xc0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_07[0x10]; // +0xe8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    vec128 f_108; // +0x108
    uint8_t pad_08[0x18]; // +0x118
    float f_130; // +0x130
    uint8_t pad_09[0x14]; // +0x134
    uint64_t f_148; // +0x148
    uint8_t pad_10[0x30]; // +0x150
    uint64_t f_180; // +0x180
    uint8_t pad_11[0x38]; // +0x188
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_12[0x8]; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_13[0x70]; // +0x1d8
    uint64_t f_248; // +0x248
};

// Functions
constexpr uint32_t fn_317d660 = 0x317d660u; // size=2110 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 94 24 B0 00 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_listeners
