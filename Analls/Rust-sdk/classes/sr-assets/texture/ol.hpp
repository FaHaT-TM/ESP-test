#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\texture\ol.rs
namespace stalzoner_sdk::sr_assets_texture_ol {

struct TextureOl {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46b8350u; // size=32 align=8 drop=0x288a0 methods=1
constexpr uint32_t VTABLE_1 = 0x46b8800u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_7acc70 = 0x7acc70u; // size=3130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CE 8B 4A 24 41 39 C8 0F 83 30 06
constexpr uint32_t fn_7ad8b0 = 0x7ad8b0u; // size=2375 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 0F 29 B4 24 20 01 00 00 48 89 CE 48 8D
constexpr uint32_t fn_7ae200 = 0x7ae200u; // size=2419 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 66 44 0F 7F 8C 24 30 01 00 00 66 44 0F
constexpr uint32_t fn_7b2d00 = 0x7b2d00u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_texture_ol
