#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\prone.rs
namespace stalzoner_sdk::sr_game_prone {

struct Prone {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    double f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_02[0x4]; // +0x30
    uint32_t f_34; // +0x34
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint8_t pad_03[0x8]; // +0x58
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    uint8_t pad_04[0x108]; // +0x88
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_05[0xc0]; // +0x1a0
    vec128 f_260; // +0x260
    vec128 f_270; // +0x270
    vec128 f_280; // +0x280
    vec128 f_290; // +0x290
    double f_2a0; // +0x2a0
    vec128 f_2a8; // +0x2a8
    double f_2b8; // +0x2b8
    vec128 f_2c0; // +0x2c0
    double f_2d0; // +0x2d0
    uint8_t pad_06[0x98]; // +0x2d8
    vec128 f_370; // +0x370
    double f_380; // +0x380
    uint8_t pad_07[0xb0]; // +0x388
    float f_438; // +0x438
    uint8_t pad_08[0x4]; // +0x43c
    float f_440; // +0x440
    uint8_t pad_09[0x4]; // +0x444
    float f_448; // +0x448
    uint8_t pad_10[0x4]; // +0x44c
    float f_450; // +0x450
    uint8_t pad_11[0x78]; // +0x454
    float f_4cc; // +0x4cc
    float f_4d0; // +0x4d0
    uint8_t pad_12[0x1c]; // +0x4d4
    uint8_t f_4f0; // +0x4f0
    uint8_t pad_13[0x4]; // +0x4f1
    uint8_t f_4f5; // +0x4f5
    uint8_t f_4f6; // +0x4f6
};

// Functions
constexpr uint32_t fn_3054e80 = 0x3054e80u; // size=1916 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 66 44 0F 29 BC 24 B0 01 00 00 66 44 0F
constexpr uint32_t fn_3055600 = 0x3055600u; // size=1916 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 BC 24 50 01 00 00 44 0F 29 B4
constexpr uint32_t fn_3055d80 = 0x3055d80u; // size=8259 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 66 44 0F 29 BC 24 B0 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_game_prone
