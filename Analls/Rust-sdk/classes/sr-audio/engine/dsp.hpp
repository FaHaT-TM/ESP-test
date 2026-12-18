#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\engine\dsp.rs
namespace stalzoner_sdk::sr_audio_engine_dsp {

struct EngineDsp {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x30]; // +0x30
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x20]; // +0x68
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint8_t pad_06[0x104]; // +0xb4
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_07[0xcc]; // +0x1c8
    uint32_t f_294; // +0x294
    uint32_t f_298; // +0x298
    uint32_t f_29c; // +0x29c
    uint8_t pad_08[0x90]; // +0x2a0
    uint64_t f_330; // +0x330
    uint8_t pad_09[0x8]; // +0x338
    uint32_t f_340; // +0x340
    uint8_t pad_10[0x14c]; // +0x344
    uint64_t f_490; // +0x490
    uint8_t pad_11[0x128]; // +0x498
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    uint8_t pad_12[0x18]; // +0x5d0
    uint64_t f_5e8; // +0x5e8
    uint8_t pad_13[0xc0]; // +0x5f0
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_14[0x8]; // +0x6b8
    uint64_t f_6c0; // +0x6c0
    uint8_t pad_15[0x5c]; // +0x6c8
    uint32_t f_724; // +0x724
    uint64_t f_728; // +0x728
    uint8_t pad_16[0xc]; // +0x730
    float f_73c; // +0x73c
};

// Functions
constexpr uint32_t fn_7bb970 = 0x7bb970u; // size=359 AOB: 48 81 EC 98 00 00 00 44 89 C0 48 39 81 38 03 00 00 41 0F 96 C2 4C 8B 89 30 03 00 00 4D 85 C9 41
constexpr uint32_t fn_7bbda0 = 0x7bbda0u; // size=1002 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC D8 00 00 00 0F 29 BC 24 C0 00 00 00 0F 29 B4 24 B0 00 00 00
constexpr uint32_t fn_2d6afc0 = 0x2d6afc0u; // size=1075 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 D7 48 89 CE 4C 8B A1 B8 01 00 00

} // namespace stalzoner_sdk::sr_audio_engine_dsp
