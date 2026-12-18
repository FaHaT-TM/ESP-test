#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\lens.rs
namespace stalzoner_sdk::sr_render_post_lens {

struct PostLens {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x120]; // +0x58
    uint64_t f_178; // +0x178
    uint8_t pad_05[0x140]; // +0x180
    uint64_t f_2c0; // +0x2c0
};

// Functions
constexpr uint32_t fn_3b42230 = 0x3b42230u; // size=2697 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0A 00 00 44 0F 29 BC 24 70 0A 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_post_lens
