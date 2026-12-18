#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\mod.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_mod {

struct ScreensNewYearPagesMod {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x30]; // +0x40
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x40]; // +0x80
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    uint8_t pad_06[0x238]; // +0xe8
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_07[0x2a80]; // +0x330
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_a6cca0 = 0xa6cca0u; // size=1151 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 66 44 0F 7F 84 24 A0 02 00 00 66 0F 7F
constexpr uint32_t fn_a70ff0 = 0xa70ff0u; // size=6819 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 60 23

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_mod
