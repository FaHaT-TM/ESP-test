#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\breakthrough\presentation.rs
namespace stalzoner_sdk::sr_client_features_breakthrough_presentation {

struct FeaturesBreakthroughPresentation {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint32_t f_f; // +0xf
    uint8_t pad_02[0x5]; // +0x13
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x6]; // +0x60
    uint32_t f_66; // +0x66
    uint8_t pad_04[0x6]; // +0x6a
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x38]; // +0x78
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_06[0x18]; // +0xc0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_07[0x8]; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    double f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t f_140; // +0x140
    uint8_t f_141; // +0x141
    uint8_t f_142; // +0x142
    uint8_t f_143; // +0x143
    uint8_t f_144; // +0x144
    uint8_t f_145; // +0x145
    uint8_t f_146; // +0x146
    uint8_t f_147; // +0x147
    uint8_t pad_08[0x120]; // +0x148
    uint64_t f_268; // +0x268
    uint8_t pad_09[0xf8]; // +0x270
    uint64_t f_368; // +0x368
    uint8_t pad_10[0x320]; // +0x370
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_11[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_27931c0 = 0x27931c0u; // size=9565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 7F 84 24 50 01 00 00 66 0F 29

} // namespace stalzoner_sdk::sr_client_features_breakthrough_presentation
