#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\mcsa\pipeline.rs
namespace stalzoner_sdk::sr_render_mcsa_pipeline {

struct McsaPipeline {
    uint8_t pad_00[0x1]; // +0x0
    vec128 f_1; // +0x1
    vec128 f_11; // +0x11
    uint8_t pad_01[0x2]; // +0x21
    uint64_t f_23; // +0x23
    uint32_t f_2b; // +0x2b
    vec128 f_2f; // +0x2f
    uint64_t f_3f; // +0x3f
    uint8_t pad_02[0x1]; // +0x47
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x4]; // +0x60
    vec128 f_64; // +0x64
    vec128 f_74; // +0x74
    uint8_t pad_04[0x34]; // +0x84
    vec128 f_b8; // +0xb8
    uint8_t pad_05[0x8]; // +0xc8
    vec128 f_d0; // +0xd0
    uint8_t pad_06[0x8]; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint32_t f_110; // +0x110
    uint8_t pad_07[0x4]; // +0x114
    uint32_t f_118; // +0x118
    uint32_t f_11c; // +0x11c
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint32_t f_130; // +0x130
    uint64_t f_134; // +0x134
    uint32_t f_13c; // +0x13c
    vec128 f_140; // +0x140
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_09[0x30]; // +0x170
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_10[0x18]; // +0x1b0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_11[0x10]; // +0x1d0
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_12[0x18]; // +0x1f0
    uint64_t f_208; // +0x208
    uint8_t pad_13[0x10]; // +0x210
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint8_t pad_14[0x18]; // +0x230
    uint64_t f_248; // +0x248
    uint8_t pad_15[0x10]; // +0x250
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint8_t pad_16[0x10]; // +0x288
    uint64_t f_298; // +0x298
    uint8_t pad_17[0x8]; // +0x2a0
    float f_2a8; // +0x2a8
    uint8_t pad_18[0x4]; // +0x2ac
    uint32_t f_2b0; // +0x2b0
    uint8_t pad_19[0x4]; // +0x2b4
    uint32_t f_2b8; // +0x2b8
    uint32_t f_2bc; // +0x2bc
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint32_t f_2d0; // +0x2d0
    uint64_t f_2d4; // +0x2d4
    uint32_t f_2dc; // +0x2dc
    vec128 f_2e0; // +0x2e0
    uint64_t f_2f0; // +0x2f0
};

// Functions
constexpr uint32_t fn_3a910c0 = 0x3a910c0u; // size=962 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 89 D7 48 89 CE 48 83 B9 B8 01 00 00 00
constexpr uint32_t fn_3a91490 = 0x3a91490u; // size=951 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 89 D7 48 89 CE 48 83 B9 F8 01 00 00 00
constexpr uint32_t fn_3a91850 = 0x3a91850u; // size=878 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 89 D6 48 89 CF 48 83 B9 38 02 00 00 00
constexpr uint32_t fn_3a92600 = 0x3a92600u; // size=3508 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 48 89 CE 0F B7 7A 2C 48 8B 42 20 48 3B
constexpr uint32_t fn_3a93560 = 0x3a93560u; // size=745 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC B0 01 00 00 0F 29 B4 24 A0 01 00 00 48 89 C8 0F B7 CA 48
constexpr uint32_t fn_3a93850 = 0x3a93850u; // size=5922 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 02 00 00 48 89 CE 8B 42
constexpr uint32_t fn_3a94f80 = 0x3a94f80u; // size=2233 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F
constexpr uint32_t fn_3a95840 = 0x3a95840u; // size=9038 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 4D 89 C5 48 89 D7 48 89 CE 8B 42 40 89
constexpr uint32_t fn_3a97b90 = 0x3a97b90u; // size=2829 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 0F 29 B4 24 60 02 00 00 0F B7 F2 48 39
constexpr uint32_t fn_3ab7270 = 0x3ab7270u; // size=970 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 48 8B 02 4C 89 84 24 B8 00 00 00 4C 8B
constexpr uint32_t fn_3ab8f90 = 0x3ab8f90u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_mcsa_pipeline
