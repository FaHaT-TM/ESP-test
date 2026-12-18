#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\texture\loader.rs
namespace stalzoner_sdk::sr_render_texture_loader {

struct TextureLoader {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x28]; // +0x58
    vec128 f_80; // +0x80
    uint8_t pad_03[0x88]; // +0x90
    vec128 f_118; // +0x118
};

// Functions
constexpr uint32_t fn_3a426d0 = 0x3a426d0u; // size=3357 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 4D 89 CD 4D 89 C4 48 89 D5 48 89 CB B9
constexpr uint32_t fn_3a68c60 = 0x3a68c60u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a68d10 = 0x3a68d10u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a69340 = 0x3a69340u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a693f0 = 0x3a693f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 30 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_texture_loader
