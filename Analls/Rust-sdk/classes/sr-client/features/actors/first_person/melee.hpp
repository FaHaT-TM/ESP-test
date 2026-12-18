#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\melee.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_melee {

struct FeaturesActorsFirstPersonMelee {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x5]; // +0x2
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    float f_34; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x54
    float f_5c; // +0x5c
    uint8_t pad_05[0x1d]; // +0x60
    uint32_t f_7d; // +0x7d
    uint8_t pad_06[0x7]; // +0x81
    uint64_t f_88; // +0x88
    double f_90; // +0x90
    float f_98; // +0x98
    float f_9c; // +0x9c
    double f_a0; // +0xa0
    uint32_t f_a8; // +0xa8
    uint32_t f_ac; // +0xac
    uint32_t f_b0; // +0xb0
    uint32_t f_b4; // +0xb4
    uint32_t f_b8; // +0xb8
    float f_bc; // +0xbc
    uint32_t f_c0; // +0xc0
    uint32_t f_c4; // +0xc4
    uint32_t f_c8; // +0xc8
    uint8_t pad_07[0x1]; // +0xcc
    uint8_t f_cd; // +0xcd
    uint8_t pad_08[0x2]; // +0xce
    uint64_t f_d0; // +0xd0
    uint8_t pad_09[0x38]; // +0xd8
    double f_110; // +0x110
    uint8_t pad_10[0x10]; // +0x118
    vec128 f_128; // +0x128
    uint8_t pad_11[0x60]; // +0x138
    uint32_t f_198; // +0x198
    float f_19c; // +0x19c
    float f_1a0; // +0x1a0
    uint8_t pad_12[0x1d]; // +0x1a4
    uint8_t f_1c1; // +0x1c1
    uint8_t f_1c2; // +0x1c2
    uint8_t pad_13[0x2d]; // +0x1c3
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_14[0xbc]; // +0x1f4
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_15[0xb8]; // +0x2b8
    uint64_t f_370; // +0x370
    uint8_t pad_16[0x8]; // +0x378
    uint64_t f_380; // +0x380
};

// Functions
constexpr uint32_t fn_311d090 = 0x311d090u; // size=5145 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 44 0F 29 BC 24 C0 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_melee
