#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\shot.rs
namespace stalzoner_sdk::sr_client_features_combat_shot {

struct FeaturesCombatShot {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint8_t f_3; // +0x3
    uint8_t pad_02[0x4]; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    double f_60; // +0x60
    double f_68; // +0x68
    double f_70; // +0x70
    uint8_t pad_03[0x20]; // +0x78
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x18]; // +0xa8
    uint64_t f_c0; // +0xc0
    uint8_t pad_05[0x18]; // +0xc8
    uint64_t f_e0; // +0xe0
    uint8_t pad_06[0x80]; // +0xe8
    uint64_t f_168; // +0x168
    uint8_t pad_07[0x30]; // +0x170
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_08[0x28]; // +0x1b0
    vec128 f_1d8; // +0x1d8
    double f_1e8; // +0x1e8
    double f_1f0; // +0x1f0
    double f_1f8; // +0x1f8
    double f_200; // +0x200
    uint8_t pad_09[0xdc]; // +0x208
    float f_2e4; // +0x2e4
    vec128 f_2e8; // +0x2e8
    uint8_t pad_10[0x70]; // +0x2f8
    double f_368; // +0x368
    double f_370; // +0x370
    double f_378; // +0x378
    vec128 f_380; // +0x380
    double f_390; // +0x390
    uint8_t pad_11[0x38]; // +0x398
    uint64_t f_3d0; // +0x3d0
    double f_3d8; // +0x3d8
    uint8_t pad_12[0x10]; // +0x3e0
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_13[0x80]; // +0x3f8
    uint64_t f_478; // +0x478
    uint8_t pad_14[0x210]; // +0x480
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_15[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_16[0xb0]; // +0x6b8
    double f_768; // +0x768
    double f_770; // +0x770
    double f_778; // +0x778
    double f_780; // +0x780
    double f_788; // +0x788
    double f_790; // +0x790
    uint8_t pad_17[0x18]; // +0x798
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_18[0xc]; // +0x7b4
    float f_7c0; // +0x7c0
    float f_7c4; // +0x7c4
};

// Functions
constexpr uint32_t fn_983110 = 0x983110u; // size=3625 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 0F 29 BC 24 30 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_combat_shot
