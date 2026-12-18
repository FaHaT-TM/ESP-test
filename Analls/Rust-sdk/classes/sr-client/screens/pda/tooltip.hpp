#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\tooltip.rs
namespace stalzoner_sdk::sr_client_screens_pda_tooltip {

struct ScreensPdaTooltip {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint32_t f_78; // +0x78
    uint32_t f_7c; // +0x7c
    float f_80; // +0x80
    uint8_t pad_02[0x4]; // +0x84
    uint32_t f_88; // +0x88
    uint8_t pad_03[0xc]; // +0x8c
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    uint8_t pad_04[0x8]; // +0xb8
    float f_c0; // +0xc0
    uint8_t pad_05[0xc]; // +0xc4
    float f_d0; // +0xd0
    float f_d4; // +0xd4
    uint8_t pad_06[0x10]; // +0xd8
    float f_e8; // +0xe8
    uint8_t pad_07[0x10]; // +0xec
    float f_fc; // +0xfc
    uint8_t pad_08[0x10]; // +0x100
    float f_110; // +0x110
    uint8_t pad_09[0x10]; // +0x114
    float f_124; // +0x124
    uint8_t pad_10[0x8]; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint32_t f_140; // +0x140
    vec128 f_144; // +0x144
    uint8_t pad_11[0x4]; // +0x154
    float f_158; // +0x158
    float f_15c; // +0x15c
    float f_160; // +0x160
    double f_164; // +0x164
    float f_16c; // +0x16c
    float f_170; // +0x170
    vec128 f_174; // +0x174
    float f_184; // +0x184
    float f_188; // +0x188
    uint8_t pad_12[0x148]; // +0x18c
    uint64_t f_2d4; // +0x2d4
    uint32_t f_2dc; // +0x2dc
    uint8_t pad_13[0x2fc]; // +0x2e0
    float f_5dc; // +0x5dc
    uint8_t pad_14[0xbc]; // +0x5e0
    float f_69c; // +0x69c
    uint8_t pad_15[0x20]; // +0x6a0
    float f_6c0; // +0x6c0
    uint8_t pad_16[0x1c]; // +0x6c4
    uint64_t f_6e0; // +0x6e0
    uint8_t pad_17[0x8]; // +0x6e8
    uint64_t f_6f0; // +0x6f0
    uint64_t f_6f8; // +0x6f8
    uint64_t f_700; // +0x700
    uint64_t f_708; // +0x708
    uint8_t pad_18[0x8]; // +0x710
    uint64_t f_718; // +0x718
    uint64_t f_720; // +0x720
    uint64_t f_728; // +0x728
    uint8_t pad_19[0x10]; // +0x730
    vec128 f_740; // +0x740
    vec128 f_750; // +0x750
    uint8_t pad_20[0x40]; // +0x760
    uint64_t f_7a0; // +0x7a0
    uint8_t pad_21[0x2c]; // +0x7a8
    uint8_t f_7d4; // +0x7d4
    uint8_t f_7d5; // +0x7d5
    uint8_t pad_22[0xba]; // +0x7d6
    uint64_t f_890; // +0x890
    uint8_t pad_23[0x1d0]; // +0x898
    uint64_t f_a68; // +0xa68
    uint64_t f_a70; // +0xa70
    uint8_t pad_24[0x2c0]; // +0xa78
    uint64_t f_d38; // +0xd38
};

// Functions
constexpr uint32_t fn_2c46b10 = 0x2c46b10u; // size=7563 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 05 00 00 44 0F 29 BC 24 70 05 00 00 44 0F 29 B4
constexpr uint32_t fn_2c75a90 = 0x2c75a90u; // size=2014 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 AC 24 D0 00 00 00 44 0F 29 A4
constexpr uint32_t fn_2c76270 = 0x2c76270u; // size=1044 AOB: 56 48 83 EC 70 44 0F 29 54 24 60 44 0F 29 4C 24 50 44 0F 29 44 24 40 0F 29 7C 24 30 0F 29 74 24
constexpr uint32_t fn_2c76690 = 0x2c76690u; // size=5243 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 44 0F 29 BC 24 40 02 00 00 44 0F 29 B4
constexpr uint32_t fn_2c78360 = 0x2c78360u; // size=353 AOB: 56 48 81 EC B0 00 00 00 0F 29 BC 24 A0 00 00 00 0F 29 B4 24 90 00 00 00 0F 28 F1 48 89 CE F3 0F

} // namespace stalzoner_sdk::sr_client_screens_pda_tooltip
