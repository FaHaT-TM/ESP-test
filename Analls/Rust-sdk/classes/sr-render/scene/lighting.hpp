#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\scene\lighting.rs
namespace stalzoner_sdk::sr_render_scene_lighting {

struct SceneLighting {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_03[0x4]; // +0x24
    uint32_t f_28; // +0x28
    uint8_t pad_04[0x8]; // +0x2c
    uint32_t f_34; // +0x34
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_05[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_06[0x4c]; // +0x68
    uint32_t f_b4; // +0xb4
    uint32_t f_b8; // +0xb8
    uint32_t f_bc; // +0xbc
    uint32_t f_c0; // +0xc0
    uint8_t pad_07[0xec]; // +0xc4
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_08[0xb0]; // +0x1c8
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
};

// Functions
constexpr uint32_t fn_3aa8900 = 0x3aa8900u; // size=3288 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 0F 29 B4 24 C0 01 00 00 4D 89 CD 4D 89

} // namespace stalzoner_sdk::sr_render_scene_lighting
