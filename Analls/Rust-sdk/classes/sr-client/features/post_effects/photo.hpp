#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\photo.rs
namespace stalzoner_sdk::sr_client_features_post_effects_photo {

struct FeaturesPostEffectsPhoto {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_01[0x4]; // +0xf4
    uint8_t f_f8; // +0xf8
    uint8_t pad_02[0x17]; // +0xf9
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_03[0x18]; // +0x128
    uint32_t f_140; // +0x140
    uint8_t pad_04[0x4]; // +0x144
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_05[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    double f_170; // +0x170
    uint8_t pad_06[0x8]; // +0x178
    uint32_t f_180; // +0x180
    uint64_t f_184; // +0x184
    uint8_t pad_07[0x11]; // +0x18c
    uint8_t f_19d; // +0x19d
};

// Functions
constexpr uint32_t fn_265f360 = 0x265f360u; // size=2787 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 BC 24 B0 00 00 00 44 0F 29 B4
constexpr uint32_t fn_2660280 = 0x2660280u; // size=288 AOB: 56 57 53 48 83 EC 20 48 89 CE C6 81 98 01 00 00 01 48 C7 81 80 01 00 00 FF FF FF FF 66 C7 81 9A

} // namespace stalzoner_sdk::sr_client_features_post_effects_photo
