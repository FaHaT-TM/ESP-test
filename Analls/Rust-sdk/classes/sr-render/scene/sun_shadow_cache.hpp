#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\scene\sun_shadow_cache.rs
namespace stalzoner_sdk::sr_render_scene_sun_shadow_cache {

struct SceneSunShadowCache {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x2
    uint8_t f_5; // +0x5
    uint8_t pad_02[0x1]; // +0x6
    uint64_t f_7; // +0x7
    uint8_t pad_03[0x1]; // +0xf
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    float f_58; // +0x58
    uint8_t pad_04[0xc]; // +0x5c
    uint32_t f_68; // +0x68
    uint8_t pad_05[0x4]; // +0x6c
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    double f_90; // +0x90
    vec128 f_98; // +0x98
    double f_a8; // +0xa8
    float f_b0; // +0xb0
    uint8_t pad_06[0x4]; // +0xb4
    vec128 f_b8; // +0xb8
    uint32_t f_c8; // +0xc8
    uint8_t pad_07[0x4]; // +0xcc
    vec128 f_d0; // +0xd0
    uint8_t pad_08[0x8]; // +0xe0
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    uint8_t pad_09[0x10]; // +0x108
    vec128 f_118; // +0x118
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_10[0x80]; // +0x138
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint32_t f_1d8; // +0x1d8
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_11[0xa68]; // +0x1e0
    uint64_t f_c48; // +0xc48
    uint32_t f_c50; // +0xc50
    uint8_t pad_12[0x4]; // +0xc54
    vec128 f_c58; // +0xc58
    uint8_t pad_13[0x178]; // +0xc68
    float f_de0; // +0xde0
    uint8_t pad_14[0x844]; // +0xde4
    uint64_t f_1628; // +0x1628
    uint8_t pad_15[0x3f]; // +0x1630
    uint8_t f_166f; // +0x166f
    uint8_t pad_16[0x408]; // +0x1670
    uint64_t f_1a78; // +0x1a78
    uint64_t f_1a80; // +0x1a80
    uint8_t pad_17[0x270]; // +0x1a88
    float f_1cf8; // +0x1cf8
    uint8_t pad_18[0x4]; // +0x1cfc
    vec128 f_1d00; // +0x1d00
    uint8_t pad_19[0x178]; // +0x1d10
    uint64_t f_1e88; // +0x1e88
    uint64_t f_1e90; // +0x1e90
    uint8_t pad_20[0x250]; // +0x1e98
    vec128 f_20e8; // +0x20e8
    uint8_t pad_21[0x10]; // +0x20f8
    vec128 f_2108; // +0x2108
    vec128 f_2118; // +0x2118
    vec128 f_2128; // +0x2128
    vec128 f_2138; // +0x2138
    vec128 f_2148; // +0x2148
    vec128 f_2158; // +0x2158
    vec128 f_2168; // +0x2168
    vec128 f_2178; // +0x2178
    vec128 f_2188; // +0x2188
    vec128 f_2198; // +0x2198
    vec128 f_21a8; // +0x21a8
    vec128 f_21b8; // +0x21b8
    vec128 f_21c8; // +0x21c8
    vec128 f_21d8; // +0x21d8
    uint8_t pad_22[0x18]; // +0x21e8
    vec128 f_2200; // +0x2200
    uint64_t f_2210; // +0x2210
    uint8_t pad_23[0x54]; // +0x2218
    vec128 f_226c; // +0x226c
    vec128 f_227c; // +0x227c
    uint32_t f_228c; // +0x228c
    vec128 f_2290; // +0x2290
    vec128 f_22a0; // +0x22a0
    uint8_t pad_24[0x15f]; // +0x22b0
    uint8_t f_240f; // +0x240f
    uint8_t pad_25[0x60]; // +0x2410
    uint64_t f_2470; // +0x2470
    uint64_t f_2478; // +0x2478
    uint8_t pad_26[0x3d8]; // +0x2480
    uint64_t f_2858; // +0x2858
    vec128 f_2860; // +0x2860
    vec128 f_2870; // +0x2870
    vec128 f_2880; // +0x2880
    uint8_t pad_27[0xe88]; // +0x2890
    uint64_t f_3718; // +0x3718
    uint64_t f_3720; // +0x3720
    uint64_t f_3728; // +0x3728
    uint64_t f_3730; // +0x3730
    uint8_t pad_28[0x1d8]; // +0x3738
    uint64_t f_3910; // +0x3910
    uint64_t f_3918; // +0x3918
};

// Heap globals
constexpr uint32_t g_ptr_4dd8458 = 0x4dd8458u; // val=0x1cbcd5116c0 xrefs=5
constexpr uint32_t g_ptr_4dd8460 = 0x4dd8460u; // val=0x1caa7a508d0 xrefs=1
constexpr uint32_t g_ptr_4dd8468 = 0x4dd8468u; // val=0x1cae41f0240 xrefs=5

// Functions
constexpr uint32_t fn_fcaf00 = 0xfcaf00u; // size=3701 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 66 44 0F 7F 84 24 70 02 00 00 0F 29 BC
constexpr uint32_t fn_fcccf0 = 0xfcccf0u; // size=9796 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0E 00 00 66 44 0F 29 BC 24 90 0E 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_render_scene_sun_shadow_cache
