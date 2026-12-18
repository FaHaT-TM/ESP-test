#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\text\renderer\world.rs
namespace stalzoner_sdk::sr_render_text_renderer_world {

struct TextRendererWorld {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint32_t f_40; // +0x40
    uint8_t pad_01[0x4]; // +0x44
    uint32_t f_48; // +0x48
    uint8_t pad_02[0x4]; // +0x4c
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_03[0xc]; // +0x8c
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint8_t pad_04[0x30]; // +0xe8
    vec128 f_118; // +0x118
    vec128 f_128; // +0x128
    vec128 f_138; // +0x138
    vec128 f_148; // +0x148
    uint32_t f_158; // +0x158
    uint8_t pad_05[0x2c]; // +0x15c
    uint64_t f_188; // +0x188
    uint8_t pad_06[0x8]; // +0x190
    vec128 f_198; // +0x198
    vec128 f_1a8; // +0x1a8
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_07[0x120]; // +0x1c0
    vec128 f_2e0; // +0x2e0
    vec128 f_2f0; // +0x2f0
};

// Functions
constexpr uint32_t fn_28d5190 = 0x28d5190u; // size=6489 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 09 00 00 44 0F 29 BC 24 A0 09 00 00 44 0F 29 B4
constexpr uint32_t fn_28d6af0 = 0x28d6af0u; // size=4416 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 04 00 00 44 0F 29 BC 24 30 04 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_text_renderer_world
