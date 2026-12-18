#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\texture\array.rs
namespace stalzoner_sdk::sr_assets_texture_array {

struct TextureArray {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46b5d58u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_797780 = 0x797780u; // size=997 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 44 89 CB 4C 89 C7 49 89 D6 48 89 CE 48
constexpr uint32_t fn_798600 = 0x798600u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 34 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_texture_array
