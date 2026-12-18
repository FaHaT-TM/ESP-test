#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\combat.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_combat {

struct FeaturesActorsFirstPersonCombat {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0xd]; // +0xb
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x18]; // +0x28
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x98]; // +0x68
    uint64_t f_100; // +0x100
    uint8_t pad_05[0x70]; // +0x108
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_06[0x38]; // +0x188
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_07[0x98]; // +0x1c8
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_08[0x740]; // +0x270
    uint64_t f_9b0; // +0x9b0
    uint8_t pad_09[0x158]; // +0x9b8
    vec128 f_b10; // +0xb10
    uint8_t pad_10[0x19c]; // +0xb20
    uint32_t f_cbc; // +0xcbc
    uint8_t pad_11[0x120]; // +0xcc0
    uint64_t f_de0; // +0xde0
    uint64_t f_de8; // +0xde8
    uint8_t pad_12[0x8]; // +0xdf0
    uint64_t f_df8; // +0xdf8
    uint64_t f_e00; // +0xe00
    uint8_t pad_13[0x218]; // +0xe08
    uint64_t f_1020; // +0x1020
    uint8_t pad_14[0x98]; // +0x1028
    uint64_t f_10c0; // +0x10c0
    uint8_t pad_15[0x1e58]; // +0x10c8
    uint64_t f_2f20; // +0x2f20
};

// Functions
constexpr uint32_t fn_ef02f0 = 0xef02f0u; // size=29917 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 08 00 00 66 44 0F 7F A4 24 E0 08 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_combat
