#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\launcher.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_launcher {

struct FeaturesActorsFirstPersonLauncher {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x20]; // +0xa8
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_07[0x28]; // +0xd8
    uint64_t f_100; // +0x100
    uint8_t pad_08[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_09[0x10]; // +0x118
    vec128 f_128; // +0x128
    uint8_t pad_10[0x10]; // +0x138
    uint32_t f_148; // +0x148
    uint8_t pad_11[0x4]; // +0x14c
    uint64_t f_150; // +0x150
};

// Functions
constexpr uint32_t fn_31cbcc0 = 0x31cbcc0u; // size=5869 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 66 0F 29 B4 24 E0 05 00 00 48 89 CD 4C

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_launcher
