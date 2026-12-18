#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\content\motion.rs
namespace stalzoner_sdk::sr_client_screens_shop_content_motion {

struct ScreensShopContentMotion {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    double f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint8_t pad_03[0x4]; // +0x44
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    double f_90; // +0x90
    uint8_t pad_06[0x10]; // +0x98
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint8_t pad_07[0x4]; // +0xb4
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_08[0x28]; // +0xc8
    float f_f0; // +0xf0
    float f_f4; // +0xf4
    double f_f8; // +0xf8
    float f_100; // +0x100
    float f_104; // +0x104
    uint8_t pad_09[0x18]; // +0x108
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_10[0x8]; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_11[0x8]; // +0x158
    vec128 f_160; // +0x160
    uint8_t pad_12[0x4]; // +0x170
    uint32_t f_174; // +0x174
    uint8_t pad_13[0x18]; // +0x178
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_14[0x8]; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_15[0xc]; // +0x1b8
    float f_1c4; // +0x1c4
    uint8_t pad_16[0x54]; // +0x1c8
    uint32_t f_21c; // +0x21c
    uint8_t pad_17[0x78]; // +0x220
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint8_t pad_18[0x20]; // +0x2a8
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_19[0x8]; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_20[0x10]; // +0x2f0
    uint64_t f_300; // +0x300
    uint8_t pad_21[0x28]; // +0x308
    vec128 f_330; // +0x330
    uint8_t pad_22[0x18]; // +0x340
    uint32_t f_358; // +0x358
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_23[0x10]; // +0x364
    vec128 f_374; // +0x374
    uint8_t pad_24[0xe7c]; // +0x384
    vec128 f_1200; // +0x1200
    vec128 f_1210; // +0x1210
    vec128 f_1220; // +0x1220
    uint8_t pad_25[0x1b60]; // +0x1230
    uint64_t f_2d90; // +0x2d90
    uint64_t f_2d98; // +0x2d98
};

// Functions
constexpr uint32_t fn_2c01a20 = 0x2c01a20u; // size=18408 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 2C 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 00

} // namespace stalzoner_sdk::sr_client_screens_shop_content_motion
