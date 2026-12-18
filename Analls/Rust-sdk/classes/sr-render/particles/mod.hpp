#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\particles\mod.rs
namespace stalzoner_sdk::sr_render_particles_mod {

struct ParticlesMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x28]; // +0x30
    float f_58; // +0x58
    float f_5c; // +0x5c
    uint8_t pad_02[0x8]; // +0x60
    float f_68; // +0x68
    float f_6c; // +0x6c
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    vec128 f_88; // +0x88
    double f_98; // +0x98
    uint8_t pad_03[0x38]; // +0xa0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_04[0x8]; // +0xf8
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
};

// Functions
constexpr uint32_t fn_1be4440 = 0x1be4440u; // size=2987 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 0F 29 BC 24 30 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_particles_mod
