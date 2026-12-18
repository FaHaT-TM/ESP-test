#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\voice\speak.rs
namespace stalzoner_sdk::sr_client_features_voice_speak {

struct FeaturesVoiceSpeak {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    float f_8; // +0x8
    vec128 f_c; // +0xc
    vec128 f_1c; // +0x1c
    uint8_t pad_02[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x10]; // +0x68
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    float f_b4; // +0xb4
    uint8_t pad_06[0x8]; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_07[0x38]; // +0xd0
    uint64_t f_108; // +0x108
    uint8_t pad_08[0x20]; // +0x110
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_09[0x38]; // +0x140
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_10[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_11[0x8]; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_12[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_13[0xb8]; // +0x1c8
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_14[0x4]; // +0x290
    uint32_t f_294; // +0x294
    uint32_t f_298; // +0x298
    uint32_t f_29c; // +0x29c
    uint8_t pad_15[0x80]; // +0x2a0
    uint64_t f_320; // +0x320
    uint8_t pad_16[0x8]; // +0x328
    uint64_t f_330; // +0x330
    uint8_t pad_17[0x158]; // +0x338
    uint64_t f_490; // +0x490
    uint8_t pad_18[0x128]; // +0x498
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    vec128 f_5d0; // +0x5d0
    uint64_t f_5e0; // +0x5e0
    uint64_t f_5e8; // +0x5e8
    uint8_t pad_19[0xb8]; // +0x5f0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_20[0x60]; // +0x6b8
    uint32_t f_718; // +0x718
    uint8_t pad_21[0x4]; // +0x71c
    uint64_t f_720; // +0x720
    uint64_t f_728; // +0x728
    uint8_t pad_22[0xc]; // +0x730
    float f_73c; // +0x73c
    uint8_t pad_23[0x20]; // +0x740
    uint64_t f_760; // +0x760
    double f_768; // +0x768
    float f_770; // +0x770
    vec128 f_774; // +0x774
    uint8_t pad_24[0x9]; // +0x784
    uint8_t f_78d; // +0x78d
};

// Heap globals
constexpr uint32_t g_ptr_4dba488 = 0x4dba488u; // val=0x1cbc2814e00 xrefs=7

// Functions
constexpr uint32_t fn_2eb26f0 = 0x2eb26f0u; // size=4150 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 8C 24 40 01 00 00 66 44 0F
constexpr uint32_t fn_2eb3e30 = 0x2eb3e30u; // size=355 AOB: 56 57 48 81 EC A8 00 00 00 48 89 D6 48 89 CF 4C 89 44 24 28 4C 89 4C 24 30 48 8B 05 ?? ?? ?? ??
constexpr uint32_t fn_2f28960 = 0x2f28960u; // size=2141 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 44 0F 29 9C 24 E0 00 00 00 44 0F 29 94
constexpr uint32_t fn_3035010 = 0x3035010u; // size=6008 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 03 00 00 44 0F 29 BC 24 B0 03 00 00 44 0F 29 B4
constexpr uint32_t fn_3036870 = 0x3036870u; // size=2436 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 84 24 90 01 00 00 0F 29 BC 24
constexpr uint32_t fn_303b3e0 = 0x303b3e0u; // size=957 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 0F 29 B4 24 90 01 00 00 48 89 CE 80 B9
constexpr uint32_t fn_304a510 = 0x304a510u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304b2d0 = 0x304b2d0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 44 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_voice_speak
