#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\physics\sweep.rs
namespace stalzoner_sdk::sr_game_physics_sweep {

struct PhysicsSweep {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    double f_40; // +0x40
    float f_48; // +0x48
    uint8_t pad_01[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    uint8_t pad_02[0x4]; // +0x5c
    double f_60; // +0x60
    float f_68; // +0x68
    float f_6c; // +0x6c
    uint8_t pad_03[0x10]; // +0x70
    float f_80; // +0x80
    uint8_t pad_04[0x4]; // +0x84
    double f_88; // +0x88
    float f_90; // +0x90
    uint8_t pad_05[0x34]; // +0x94
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_06[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_07[0x38]; // +0xf0
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_08[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_09[0x88]; // +0x150
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_10[0x28]; // +0x1e8
    float f_210; // +0x210
};

// Functions
constexpr uint32_t fn_3660f50 = 0x3660f50u; // size=10726 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 03 00 00 44 0F 29 BC 24 A0 03 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_game_physics_sweep
