#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\sdf_font.rs
namespace stalzoner_sdk::sr_assets_sdf_font {

struct SdfFont {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
};

// Functions
constexpr uint32_t fn_74e900 = 0x74e900u; // size=16265 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F AC 24 D0 02 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_assets_sdf_font
