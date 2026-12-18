#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\battlefield\presentation.rs
namespace stalzoner_sdk::sr_client_features_battlefield_presentation {

struct FeaturesBattlefieldPresentation {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    vec128 f_14; // +0x14
    vec128 f_24; // +0x24
    vec128 f_34; // +0x34
    uint64_t f_44; // +0x44
    uint8_t pad_01[0x4]; // +0x4c
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x8]; // +0x68
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint32_t f_a8; // +0xa8
    float f_ac; // +0xac
    vec128 f_b0; // +0xb0
    uint8_t pad_03[0x18]; // +0xc0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t f_e8; // +0xe8
    uint8_t pad_04[0x7]; // +0xe9
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t f_100; // +0x100
    uint8_t pad_05[0x7]; // +0x101
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    double f_120; // +0x120
    double f_128; // +0x128
    uint8_t pad_06[0x1]; // +0x130
    uint8_t f_131; // +0x131
    uint8_t f_132; // +0x132
    uint8_t f_133; // +0x133
    uint8_t f_134; // +0x134
    uint8_t f_135; // +0x135
    uint8_t pad_07[0x22]; // +0x136
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_08[0x8]; // +0x168
    vec128 f_170; // +0x170
    uint8_t pad_09[0x510]; // +0x180
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_10[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_2cbd210 = 0x2cbd210u; // size=8408 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 84 24 40 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_battlefield_presentation
