#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\ui_fxaa.rs
namespace stalzoner_sdk::sr_render_post_ui_fxaa {

struct PostUiFxaa {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x20]; // +0x30
    uint32_t f_50; // +0x50
    uint8_t pad_03[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_3afafa0 = 0x3afafa0u; // size=2174 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B 69 50 41 8B 41 70 89 84 24 98 00

} // namespace stalzoner_sdk::sr_render_post_ui_fxaa
