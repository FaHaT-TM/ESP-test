#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\outline.rs
namespace stalzoner_sdk::sr_render_post_outline {

struct PostOutline {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_396c440 = 0x396c440u; // size=700 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 48 83 FA 02 0F 82 ?? ?? ?? ?? 4D 8B 18 4C 8B 11 49 8B 43 08
constexpr uint32_t fn_396ed10 = 0x396ed10u; // size=398 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 4C 89 C6 48 89 D7 48 89 CB 4C 8B AC 24 90 00 00 00
constexpr uint32_t fn_39712d0 = 0x39712d0u; // size=438 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 49 89 D3 49 D1 EB 49 01 D3 0F 84 ?? ?? ?? ?? 4D
constexpr uint32_t fn_3978fb0 = 0x3978fb0u; // size=1810 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 89 44 24 38 49 89 D7 48 89 CB 48 8B 84 24 B0

} // namespace stalzoner_sdk::sr_render_post_outline
