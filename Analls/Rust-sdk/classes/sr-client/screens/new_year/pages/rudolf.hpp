#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\rudolf.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_rudolf {

struct ScreensNewYearPagesRudolf {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    vec128 f_70; // +0x70
    uint8_t pad_01[0x28]; // +0x80
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_02[0x4]; // +0xd8
    vec128 f_dc; // +0xdc
    uint32_t f_ec; // +0xec
    uint8_t pad_03[0xd8]; // +0xf0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_04[0x2bc8]; // +0x1e0
    uint64_t f_2da8; // +0x2da8
    uint64_t f_2db0; // +0x2db0
};

// Heap globals
constexpr uint32_t g_ptr_4db2700 = 0x4db2700u; // val=0x1caa61c0294 xrefs=3

// Functions
constexpr uint32_t fn_af4ff0 = 0xaf4ff0u; // size=10754 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 34 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 90 34 00
constexpr uint32_t fn_af7a00 = 0xaf7a00u; // size=760 AOB: 41 57 41 56 56 57 55 53 48 81 EC 88 02 00 00 4C 89 CF 49 89 D6 48 89 CE 48 8B 9C 24 E8 02 00 00
constexpr uint32_t fn_af7d00 = 0xaf7d00u; // size=6196 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 30 12 00
constexpr uint32_t fn_af9540 = 0xaf9540u; // size=3444 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 15 00
constexpr uint32_t fn_c69bb0 = 0xc69bb0u; // size=5221 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 50 25 00

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_rudolf
