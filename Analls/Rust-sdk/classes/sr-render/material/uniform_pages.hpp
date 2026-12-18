#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\uniform_pages.rs
namespace stalzoner_sdk::sr_render_material_uniform_pages {

struct MaterialUniformPages {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_01[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x138]; // +0x78
    uint64_t f_1b0; // +0x1b0
};

// Functions
constexpr uint32_t fn_398b700 = 0x398b700u; // size=595 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 40 48 89 D7 48 89 CE 48 8B 42 28 48 85 C0 0F 84 BF 00
constexpr uint32_t fn_398b960 = 0x398b960u; // size=1198 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4C 89 4C 24 50 4C 89 44 24 40 48 89 54
constexpr uint32_t fn_3997140 = 0x3997140u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 48 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_material_uniform_pages
