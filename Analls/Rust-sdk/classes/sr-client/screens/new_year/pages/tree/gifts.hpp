#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\tree\gifts.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_tree_gifts {

struct ScreensNewYearPagesTreeGifts {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x18
    vec128 f_1c; // +0x1c
    uint8_t pad_02[0x8c]; // +0x2c
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_03[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
};

// Functions
constexpr uint32_t fn_97c3c0 = 0x97c3c0u; // size=2798 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 48 8B 42 10
constexpr uint32_t fn_97ceb0 = 0x97ceb0u; // size=3087 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 48 8B 42 10
constexpr uint32_t fn_b2c250 = 0xb2c250u; // size=12275 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 C0 27

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_tree_gifts
