#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\inputs.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_inputs {

struct FeaturesActorsFirstPersonInputs {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x2]; // +0xd
    uint8_t f_f; // +0xf
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x60]; // +0x48
    uint32_t f_a8; // +0xa8
    uint8_t pad_04[0xc]; // +0xac
    uint32_t f_b8; // +0xb8
    uint32_t f_bc; // +0xbc
    uint8_t pad_05[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_06[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_07[0x8]; // +0x130
    vec128 f_138; // +0x138
    uint8_t pad_08[0x4]; // +0x148
    vec128 f_14c; // +0x14c
    uint8_t pad_09[0x8]; // +0x15c
    uint32_t f_164; // +0x164
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint32_t f_178; // +0x178
    uint32_t f_17c; // +0x17c
    uint64_t f_180; // +0x180
    uint32_t f_188; // +0x188
    uint8_t pad_10[0x4]; // +0x18c
    uint32_t f_190; // +0x190
    uint32_t f_194; // +0x194
    uint32_t f_198; // +0x198
    uint32_t f_19c; // +0x19c
    uint32_t f_1a0; // +0x1a0
    uint32_t f_1a4; // +0x1a4
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_11[0x10]; // +0x1b8
    double f_1c8; // +0x1c8
    vec128 f_1d0; // +0x1d0
    uint8_t pad_12[0x10]; // +0x1e0
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_13[0x24]; // +0x1f4
    double f_218; // +0x218
    uint32_t f_220; // +0x220
    uint32_t f_224; // +0x224
    uint32_t f_228; // +0x228
    uint8_t pad_14[0x3]; // +0x22c
    uint8_t f_22f; // +0x22f
    uint8_t f_230; // +0x230
    uint8_t pad_15[0x1]; // +0x231
    uint8_t f_232; // +0x232
    uint8_t f_233; // +0x233
    uint8_t pad_16[0x3]; // +0x234
    uint8_t f_237; // +0x237
    uint8_t pad_17[0x138]; // +0x238
    uint64_t f_370; // +0x370
    uint8_t pad_18[0x8]; // +0x378
    uint64_t f_380; // +0x380
};

// Functions
constexpr uint32_t fn_29df7d0 = 0x29df7d0u; // size=3013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 44 0F 29 4C 24 60 66 44 0F 7F 44 24 50 66 0F 29
constexpr uint32_t fn_29e03a0 = 0x29e03a0u; // size=4514 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 66 44 0F 7F A4 24 A0 02 00 00 66 44 0F
constexpr uint32_t fn_29e1550 = 0x29e1550u; // size=1228 AOB: 41 56 56 57 53 48 83 EC 38 66 0F 7F 74 24 20 44 89 CB 4C 89 C6 48 89 D7 45 84 C9 0F 84 00 01 00
constexpr uint32_t fn_29e1a20 = 0x29e1a20u; // size=11182 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 08 00 00 44 0F 29 B4 24 80 08 00 00 66 44 0F 7F

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_inputs
