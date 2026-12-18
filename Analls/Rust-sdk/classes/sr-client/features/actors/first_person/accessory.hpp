#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\accessory.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_accessory {

struct FeaturesActorsFirstPersonAccessory {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x20]; // +0x58
    uint32_t f_78; // +0x78
    vec128 f_7c; // +0x7c
    uint8_t pad_03[0x4c]; // +0x8c
    uint64_t f_d8; // +0xd8
    uint8_t pad_04[0x28]; // +0xe0
    vec128 f_108; // +0x108
    uint8_t pad_05[0x8]; // +0x118
    vec128 f_120; // +0x120
    uint8_t pad_06[0x8]; // +0x130
    vec128 f_138; // +0x138
    uint8_t pad_07[0x8]; // +0x148
    vec128 f_150; // +0x150
    uint8_t pad_08[0x8]; // +0x160
    vec128 f_168; // +0x168
    uint8_t pad_09[0x8]; // +0x178
    vec128 f_180; // +0x180
    uint8_t pad_10[0x8]; // +0x190
    vec128 f_198; // +0x198
    uint8_t pad_11[0x10]; // +0x1a8
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_12[0x10]; // +0x1c8
    vec128 f_1d8; // +0x1d8
    uint8_t pad_13[0x18]; // +0x1e8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_14[0x24]; // +0x218
    vec128 f_23c; // +0x23c
    uint8_t pad_15[0x14]; // +0x24c
    vec128 f_260; // +0x260
    uint8_t pad_16[0x8]; // +0x270
    vec128 f_278; // +0x278
    vec128 f_288; // +0x288
};

// Functions
constexpr uint32_t fn_11152e0 = 0x11152e0u; // size=10521 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 07 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_accessory
