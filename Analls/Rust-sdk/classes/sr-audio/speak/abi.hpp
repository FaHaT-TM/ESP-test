#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\speak\abi.rs
namespace stalzoner_sdk::sr_audio_speak_abi {

struct SpeakAbi {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint8_t f_8; // +0x8
    uint8_t pad_01[0x3]; // +0x9
    uint32_t f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint8_t pad_02[0x28]; // +0x98
    uint64_t f_c0; // +0xc0
    uint8_t pad_03[0xb0]; // +0xc8
    uint64_t f_178; // +0x178
    vec128 f_180; // +0x180
    uint32_t f_190; // +0x190
    uint8_t pad_04[0xc]; // +0x194
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_05[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_06[0x20]; // +0x1c8
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_07[0x4]; // +0x1f4
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_08[0x20]; // +0x210
    uint64_t f_230; // +0x230
    uint8_t pad_09[0x18]; // +0x238
    uint64_t f_250; // +0x250
    uint8_t pad_10[0x50]; // +0x258
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_11[0x50]; // +0x2d0
    uint64_t f_320; // +0x320
    uint8_t pad_12[0x168]; // +0x328
    uint64_t f_490; // +0x490
    uint8_t pad_13[0x128]; // +0x498
    uint64_t f_5c0; // +0x5c0
    uint8_t pad_14[0x160]; // +0x5c8
    uint64_t f_728; // +0x728
    uint8_t pad_15[0x30]; // +0x730
    uint64_t f_760; // +0x760
    uint8_t pad_16[0x20]; // +0x768
    uint32_t f_788; // +0x788
    uint8_t pad_17[0x8]; // +0x78c
    uint8_t f_794; // +0x794
};

// Functions
constexpr uint32_t fn_7e4d80 = 0x7e4d80u; // size=5087 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 04 00 00 0F 29 B4 24 B0 04 00 00 4C 89 C7 48 89
constexpr uint32_t fn_7e6680 = 0x7e6680u; // size=1971 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 4C 89 C6 48 89 D7 49 81 F8 FF FF FF 7F
constexpr uint32_t fn_2f291c0 = 0x2f291c0u; // size=3182 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 49 89 CF 4C 8B B2 20 03 00 00 4D 85 F6
constexpr uint32_t fn_3037280 = 0x3037280u; // size=16735 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 04 00 00 66 44 0F 7F 94 24 C0 04 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_audio_speak_abi
