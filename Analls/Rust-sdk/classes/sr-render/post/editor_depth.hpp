#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\editor_depth.rs
namespace stalzoner_sdk::sr_render_post_editor_depth {

struct PostEditorDepth {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    float f_8; // +0x8
    uint8_t pad_01[0x3]; // +0xc
    uint8_t f_f; // +0xf
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_02[0x168]; // +0x50
    uint64_t f_1b8; // +0x1b8
};

// Functions
constexpr uint32_t fn_3beb740 = 0x3beb740u; // size=2634 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 44 0F 29 BC 24 E0 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_post_editor_depth
