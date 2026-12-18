#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\tree.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_tree {

struct ScreensNewYearPagesTree {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_02[0xc]; // +0x24
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x78]; // +0x40
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint32_t f_d8; // +0xd8
    uint8_t pad_04[0xf4]; // +0xdc
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_05[0x100]; // +0x1e0
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_06[0x28]; // +0x2f8
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_07[0x38]; // +0x330
    uint64_t f_368; // +0x368
    uint8_t pad_08[0x2a40]; // +0x370
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_abe280 = 0xabe280u; // size=882 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0F 00 00 48 89 D7 BB 01 00 00 00 4D 85 C9 74 35
constexpr uint32_t fn_abf9b0 = 0xabf9b0u; // size=52280 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 87 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 94 24 80

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_tree
