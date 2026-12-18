#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\texture\png.rs
namespace stalzoner_sdk::sr_assets_texture_png {

struct TexturePng {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t f_24; // +0x24
    uint8_t f_25; // +0x25
    uint32_t f_26; // +0x26
    uint8_t pad_02[0x21e]; // +0x2a
    vec128 f_248; // +0x248
    uint64_t f_258; // +0x258
};

// Functions
constexpr uint32_t fn_7aa3b0 = 0x7aa3b0u; // size=5349 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0D 00 00 0F 29 BC 24 10 0D 00 00 66 0F 29 B4 24
constexpr uint32_t fn_7abfe0 = 0x7abfe0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 36 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_texture_png
