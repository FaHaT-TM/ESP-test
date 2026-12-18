#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\mutants\animation.rs
namespace stalzoner_sdk::sr_client_features_actors_mutants_animation {

struct FeaturesActorsMutantsAnimation {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0xb
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint8_t pad_03[0x50]; // +0x88
    uint64_t f_d8; // +0xd8
    uint8_t pad_04[0x28]; // +0xe0
    float f_108; // +0x108
    uint8_t pad_05[0x4]; // +0x10c
    float f_110; // +0x110
    float f_114; // +0x114
    float f_118; // +0x118
    float f_11c; // +0x11c
    float f_120; // +0x120
    uint8_t pad_06[0x24]; // +0x124
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_07[0x10]; // +0x158
    uint64_t f_168; // +0x168
    uint8_t pad_08[0xd8]; // +0x170
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_09[0x8]; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_10[0x10]; // +0x270
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_11[0x4]; // +0x290
    uint32_t f_294; // +0x294
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    double f_2b0; // +0x2b0
    uint8_t pad_12[0x4]; // +0x2b8
    uint32_t f_2bc; // +0x2bc
    uint8_t pad_13[0x120]; // +0x2c0
    uint64_t f_3e0; // +0x3e0
    uint8_t pad_14[0x2a8]; // +0x3e8
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_15[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_e2f070 = 0xe2f070u; // size=8395 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0A 00 00 44 0F 29 84 24 70 0A 00 00 0F 29 BC 24
constexpr uint32_t fn_e31140 = 0xe31140u; // size=935 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 0F 29 7C 24 50 0F 29 74 24 40 4C 89 C7 48 89 D6
constexpr uint32_t fn_e316b0 = 0xe316b0u; // size=912 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_e31a40 = 0xe31a40u; // size=4990 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 8C 24 00 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_actors_mutants_animation
