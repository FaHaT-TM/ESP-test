#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\blur.rs
namespace stalzoner_sdk::sr_render_post_blur {

struct PostBlur {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_02[0xd8]; // +0x80
    float f_158; // +0x158
    float f_15c; // +0x15c
    uint64_t f_160; // +0x160
    uint8_t pad_03[0x120]; // +0x168
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_04[0x30]; // +0x2a0
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_05[0xb60]; // +0x2d8
    uint64_t f_e38; // +0xe38
    uint64_t f_e40; // +0xe40
    uint64_t f_e48; // +0xe48
    uint8_t pad_06[0x10]; // +0xe50
    vec128 f_e60; // +0xe60
    vec128 f_e70; // +0xe70
    vec128 f_e80; // +0xe80
    vec128 f_e90; // +0xe90
    vec128 f_ea0; // +0xea0
    vec128 f_eb0; // +0xeb0
    vec128 f_ec0; // +0xec0
    vec128 f_ed0; // +0xed0
    uint32_t f_ee0; // +0xee0
    uint8_t pad_07[0xc]; // +0xee4
    uint64_t f_ef0; // +0xef0
    uint64_t f_ef8; // +0xef8
};

// Functions
constexpr uint32_t fn_3bf4010 = 0x3bf4010u; // size=9017 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 04 00 00 66 44 0F 29 BC 24 10 04 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_render_post_blur
