#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\hands.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_hands {

struct FeaturesActorsFirstPersonHands {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint32_t f_40; // +0x40
    uint8_t pad_02[0xc]; // +0x44
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x8]; // +0x60
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    uint64_t f_98; // +0x98
    uint8_t pad_04[0x20]; // +0xa0
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x28]; // +0xd0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x44]; // +0x108
    uint64_t f_14c; // +0x14c
    uint8_t pad_07[0x8]; // +0x154
    uint64_t f_15c; // +0x15c
    uint8_t pad_08[0x98]; // +0x164
    double f_1fc; // +0x1fc
    float f_204; // +0x204
    uint8_t pad_09[0x10]; // +0x208
    uint32_t f_218; // +0x218
    uint8_t pad_10[0xfd4]; // +0x21c
    uint64_t f_11f0; // +0x11f0
    uint8_t pad_11[0x268]; // +0x11f8
    uint64_t f_1460; // +0x1460
    uint8_t pad_12[0x6c0]; // +0x1468
    uint64_t f_1b28; // +0x1b28
    uint64_t f_1b30; // +0x1b30
    uint8_t pad_13[0x70]; // +0x1b38
    uint32_t f_1ba8; // +0x1ba8
    uint8_t pad_14[0x308]; // +0x1bac
    float f_1eb4; // +0x1eb4
    uint8_t pad_15[0xe4]; // +0x1eb8
    vec128 f_1f9c; // +0x1f9c
    uint8_t pad_16[0x224]; // +0x1fac
    uint64_t f_21d0; // +0x21d0
    uint8_t pad_17[0x50]; // +0x21d8
    uint64_t f_2228; // +0x2228
    uint64_t f_2230; // +0x2230
    uint8_t pad_18[0x78]; // +0x2238
    uint64_t f_22b0; // +0x22b0
    uint64_t f_22b8; // +0x22b8
    uint8_t pad_19[0x1770]; // +0x22c0
    vec128 f_3a30; // +0x3a30
    uint8_t pad_20[0x55c]; // +0x3a40
    float f_3f9c; // +0x3f9c
    float f_3fa0; // +0x3fa0
    uint8_t pad_21[0x4c]; // +0x3fa4
    uint64_t f_3ff0; // +0x3ff0
};

// Functions
constexpr uint32_t fn_e817b0 = 0xe817b0u; // size=22798 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 0A 00 00 44 0F 29 BC 24 A0 0A 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_hands
