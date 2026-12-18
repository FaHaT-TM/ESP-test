#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\inspect.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_inspect {

struct FeaturesActorsFirstPersonInspect {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x20]; // +0x20
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x15]; // +0x48
    uint32_t f_5d; // +0x5d
    uint8_t pad_04[0x67]; // +0x61
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x4]; // +0xd8
    uint32_t f_dc; // +0xdc
    uint8_t pad_06[0x20]; // +0xe0
    uint64_t f_100; // +0x100
    uint8_t pad_07[0x78]; // +0x108
    uint64_t f_180; // +0x180
    uint8_t pad_08[0xc0]; // +0x188
    uint64_t f_248; // +0x248
    uint8_t pad_09[0x130]; // +0x250
    uint64_t f_380; // +0x380
};

// Functions
constexpr uint32_t fn_20ef500 = 0x20ef500u; // size=1525 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 66 0F 29 7C 24 40 0F 29 74 24 30 48 8B 82 48 02

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_inspect
