#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\triangle_depth.rs
namespace stalzoner_sdk::sr_render_post_triangle_depth {

struct PostTriangleDepth {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0xd]; // +0x3
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x120]; // +0x58
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_04[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint32_t f_1c0; // +0x1c0
    uint8_t pad_05[0xc4]; // +0x1c4
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_06[0x20]; // +0x2a0
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_07[0x8]; // +0x2c8
    uint64_t f_2d0; // +0x2d0
};

// Functions
constexpr uint32_t fn_3945b70 = 0x3945b70u; // size=2635 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 09 00 00 4D 89 C6 49 89 D7 48 89 CE 48 8B BC 24

} // namespace stalzoner_sdk::sr_render_post_triangle_depth
