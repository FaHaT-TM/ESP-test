#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\text\renderer.rs
namespace stalzoner_sdk::sr_render_text_renderer {

struct TextRenderer {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint8_t pad_02[0x28]; // +0x50
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x10]; // +0xa8
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_05[0x20]; // +0xc8
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_06[0x1bc]; // +0xf8
    uint32_t f_2b4; // +0x2b4
    uint8_t pad_07[0x168]; // +0x2b8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
};

// Functions
constexpr uint32_t fn_3981330 = 0x3981330u; // size=3991 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 48 89 D5 48 89 CE 49 8B 41 78 49 8B 99
constexpr uint32_t fn_39822d0 = 0x39822d0u; // size=1000 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 8C 24 B0 00 00 00 44 0F 29 84
constexpr uint32_t fn_398e1e0 = 0x398e1e0u; // size=1175 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 4D 89 CE 4C 89 84 24 10 01 00 00 48 89
constexpr uint32_t fn_3996e80 = 0x3996e80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 43 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3996f30 = 0x3996f30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 49 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_text_renderer
