#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\lens_depth_mask.rs
namespace stalzoner_sdk::sr_render_post_lens_depth_mask {

struct PostLensDepthMask {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x158]; // +0x58
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_04[0xd0]; // +0x1b8
    uint32_t f_288; // +0x288
    uint8_t pad_05[0x4]; // +0x28c
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_06[0x20]; // +0x2a0
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_07[0x8]; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_08[0x384]; // +0x2d8
    uint32_t f_65c; // +0x65c
    uint8_t pad_09[0x170]; // +0x660
    uint32_t f_7d0; // +0x7d0
};

// Functions
constexpr uint32_t fn_3946780 = 0x3946780u; // size=2973 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 09 00 00 4C 89 CF 4D 89 C6 49 89 D5 48 89 CE 48
constexpr uint32_t fn_3966410 = 0x3966410u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 44 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_post_lens_depth_mask
