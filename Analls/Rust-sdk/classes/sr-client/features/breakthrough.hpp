#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\breakthrough.rs
namespace stalzoner_sdk::sr_client_features_breakthrough {

struct FeaturesBreakthrough {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint8_t pad_01[0x20]; // +0x60
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x68]; // +0x90
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_03[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_04[0x8]; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_05[0x20]; // +0x138
    uint64_t f_158; // +0x158
    uint8_t pad_06[0x10]; // +0x160
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_07[0x8]; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_08[0x8]; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_09[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_10[0x8]; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_11[0x8]; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_12[0x4]; // +0x1f8
    uint32_t f_1fc; // +0x1fc
    uint8_t pad_13[0x4]; // +0x200
    uint64_t f_204; // +0x204
    uint32_t f_20c; // +0x20c
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint8_t pad_14[0x8]; // +0x220
    uint64_t f_228; // +0x228
    uint32_t f_230; // +0x230
    uint8_t pad_15[0xc]; // +0x234
    uint64_t f_240; // +0x240
    uint8_t pad_16[0x8]; // +0x248
    uint32_t f_250; // +0x250
    uint8_t pad_17[0x4]; // +0x254
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint8_t pad_18[0x8]; // +0x280
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint8_t pad_19[0x4]; // +0x298
    uint64_t f_29c; // +0x29c
    vec128 f_2a4; // +0x2a4
    uint32_t f_2b4; // +0x2b4
    vec128 f_2b8; // +0x2b8
    uint8_t pad_20[0xf8]; // +0x2c8
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_21[0x10]; // +0x3c8
    vec128 f_3d8; // +0x3d8
    vec128 f_3e8; // +0x3e8
    vec128 f_3f8; // +0x3f8
    vec128 f_408; // +0x408
    uint8_t pad_22[0xfc]; // +0x418
    uint32_t f_514; // +0x514
};

// Functions
constexpr uint32_t fn_18a2160 = 0x18a2160u; // size=9100 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 08 00 00 44 0F 29 BC 24 C0 08 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_breakthrough
