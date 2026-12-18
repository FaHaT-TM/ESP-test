#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\animation.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_animation {

struct FeaturesGameobjectsAnimation {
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
    vec128 f_48; // +0x48
    uint8_t pad_02[0x20]; // +0x58
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x10]; // +0x80
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x20]; // +0x98
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_05[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_06[0x18]; // +0xe0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_07[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_08[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint8_t pad_09[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_10[0x4]; // +0x168
    uint32_t f_16c; // +0x16c
    float f_170; // +0x170
    uint8_t pad_11[0x8]; // +0x174
    uint32_t f_17c; // +0x17c
    uint8_t pad_12[0x70]; // +0x180
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_13[0x10]; // +0x1f8
    uint64_t f_208; // +0x208
    uint8_t pad_14[0x38]; // +0x210
    uint64_t f_248; // +0x248
    uint8_t pad_15[0x10]; // +0x250
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_16[0x8]; // +0x270
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint8_t pad_17[0x8]; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_18[0x4]; // +0x2a0
    uint32_t f_2a4; // +0x2a4
    uint64_t f_2a8; // +0x2a8
    float f_2b0; // +0x2b0
    float f_2b4; // +0x2b4
    float f_2b8; // +0x2b8
    float f_2bc; // +0x2bc
    uint8_t pad_19[0x8]; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_20[0x18]; // +0x2d0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_21[0x18]; // +0x2f0
    uint64_t f_308; // +0x308
    uint8_t pad_22[0x8]; // +0x310
    uint64_t f_318; // +0x318
    uint32_t f_320; // +0x320
    uint64_t f_324; // +0x324
    uint32_t f_32c; // +0x32c
    uint32_t f_330; // +0x330
    vec128 f_334; // +0x334
    uint8_t pad_23[0x3c]; // +0x344
    double f_380; // +0x380
    uint8_t pad_24[0x38]; // +0x388
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_25[0x40]; // +0x3c8
    vec128 f_408; // +0x408
    uint8_t pad_26[0xb0]; // +0x418
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint8_t pad_27[0x10]; // +0x4d8
    uint64_t f_4e8; // +0x4e8
};

// Functions
constexpr uint32_t fn_30acf80 = 0x30acf80u; // size=428 AOB: 56 57 53 48 83 EC 20 45 89 C2 48 8B 82 30 01 00 00 4C 39 D0 0F 86 ?? ?? ?? ?? 4C 8B 82 28 01 00
constexpr uint32_t fn_30f1290 = 0x30f1290u; // size=1073 AOB: 41 56 56 57 55 53 48 83 EC 40 0F 29 7C 24 30 0F 29 74 24 20 4C 89 C3 48 89 D6 48 89 CF 0F B7 09
constexpr uint32_t fn_3130020 = 0x3130020u; // size=1911 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 8C 24 A0 00 00 00 66 44 0F
constexpr uint32_t fn_3136930 = 0x3136930u; // size=2181 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 BC 24 B0 00 00 00 66 0F 7F B4 24
constexpr uint32_t fn_3137610 = 0x3137610u; // size=1807 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 84 24 B0 00 00 00 0F 29 BC 24
constexpr uint32_t fn_3137d20 = 0x3137d20u; // size=4521 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 B4 24 90 01 00 00 44 0F 29 AC
constexpr uint32_t fn_3160970 = 0x3160970u; // size=875 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 AC 24 B0 00 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_features_gameobjects_animation
