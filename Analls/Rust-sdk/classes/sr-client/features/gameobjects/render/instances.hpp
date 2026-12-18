#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\render\instances.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_render_instances {

struct FeaturesGameobjectsRenderInstances {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    vec128 f_38; // +0x38
    uint8_t pad_03[0x18]; // +0x48
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x28]; // +0x98
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_05[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint8_t pad_06[0x4]; // +0x100
    uint32_t f_104; // +0x104
    uint32_t f_108; // +0x108
    uint8_t pad_07[0x524]; // +0x10c
    float f_630; // +0x630
    uint8_t pad_08[0xc]; // +0x634
    float f_640; // +0x640
    uint8_t pad_09[0xc]; // +0x644
    float f_650; // +0x650
    uint8_t pad_10[0xc]; // +0x654
    uint64_t f_660; // +0x660
    uint8_t pad_11[0xf4]; // +0x668
    uint32_t f_75c; // +0x75c
    uint8_t pad_12[0x4]; // +0x760
    uint32_t f_764; // +0x764
    uint8_t pad_13[0x4]; // +0x768
    uint64_t f_76c; // +0x76c
    uint32_t f_774; // +0x774
    float f_778; // +0x778
    uint64_t f_77c; // +0x77c
    uint32_t f_784; // +0x784
    uint64_t f_788; // +0x788
    uint32_t f_790; // +0x790
    float f_794; // +0x794
    float f_798; // +0x798
    uint8_t pad_14[0x18c]; // +0x79c
    uint64_t f_928; // +0x928
    uint8_t pad_15[0x290]; // +0x930
    vec128 f_bc0; // +0xbc0
    vec128 f_bd0; // +0xbd0
    vec128 f_be0; // +0xbe0
    vec128 f_bf0; // +0xbf0
    uint8_t pad_16[0x38]; // +0xc00
    uint64_t f_c38; // +0xc38
    uint64_t f_c40; // +0xc40
    uint8_t pad_17[0xe8]; // +0xc48
    uint64_t f_d30; // +0xd30
    uint8_t pad_18[0xf8]; // +0xd38
    uint32_t f_e30; // +0xe30
    uint8_t pad_19[0x25c]; // +0xe34
    uint64_t f_1090; // +0x1090
    uint64_t f_1098; // +0x1098
    uint8_t pad_20[0x2d0]; // +0x10a0
    uint64_t f_1370; // +0x1370
    uint64_t f_1378; // +0x1378
    uint8_t pad_21[0x8]; // +0x1380
    uint64_t f_1388; // +0x1388
    uint8_t pad_22[0x34]; // +0x1390
    uint32_t f_13c4; // +0x13c4
    float f_13c8; // +0x13c8
    uint8_t pad_23[0x954]; // +0x13cc
    uint64_t f_1d20; // +0x1d20
    uint8_t pad_24[0x1f8]; // +0x1d28
    uint64_t f_1f20; // +0x1f20
};

// Functions
constexpr uint32_t fn_2456db0 = 0x2456db0u; // size=4551 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 07 00 00 66 44 0F 29
constexpr uint32_t fn_2c07ab0 = 0x2c07ab0u; // size=365 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 4C 89 CB 4C 89 C7 48 89 CE 48 8B 82 30 0D 00 00 83
constexpr uint32_t fn_2d54ba0 = 0x2d54ba0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 58 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_gameobjects_render_instances
