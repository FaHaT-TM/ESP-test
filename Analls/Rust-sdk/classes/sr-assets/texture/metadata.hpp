#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\texture\metadata.rs
namespace stalzoner_sdk::sr_assets_texture_metadata {

struct TextureMetadata {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
};

// Functions
constexpr uint32_t fn_774c10 = 0x774c10u; // size=688 AOB: 56 57 53 48 81 EC 00 01 00 00 44 89 CB 4C 89 C7 48 89 D6 48 89 4C 24 50 E8 ?? ?? ?? ?? 48 89 F2

} // namespace stalzoner_sdk::sr_assets_texture_metadata
