#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\effects.rs
namespace stalzoner_sdk::sr_render_post_effects {

struct PostEffects {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint32_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x74
    vec128 f_7c; // +0x7c
    vec128 f_8c; // +0x8c
    uint8_t pad_04[0x8]; // +0x9c
    vec128 f_a4; // +0xa4
    vec128 f_b4; // +0xb4
    vec128 f_c4; // +0xc4
    vec128 f_d4; // +0xd4
    vec128 f_e4; // +0xe4
    vec128 f_f4; // +0xf4
    uint8_t pad_05[0x4]; // +0x104
    vec128 f_108; // +0x108
    vec128 f_118; // +0x118
    vec128 f_128; // +0x128
    vec128 f_138; // +0x138
    vec128 f_148; // +0x148
    uint8_t pad_06[0x8]; // +0x158
    uint64_t f_160; // +0x160
};

// Functions
constexpr uint32_t fn_3b3c340 = 0x3b3c340u; // size=4190 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0B 00 00 44 0F 29 BC 24 20 0B 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_post_effects
