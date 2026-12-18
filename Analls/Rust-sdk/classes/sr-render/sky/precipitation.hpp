#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\sky\precipitation.rs
namespace stalzoner_sdk::sr_render_sky_precipitation {

struct SkyPrecipitation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x70]; // +0x28
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_02[0x10]; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    uint64_t f_e0; // +0xe0
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint8_t pad_03[0xb0]; // +0x100
    uint64_t f_1b0; // +0x1b0
};

// Functions
constexpr uint32_t fn_3b264c0 = 0x3b264c0u; // size=2316 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 0F 29 B4 24 50 02 00 00 45 89 CE 44 89
constexpr uint32_t fn_3b52120 = 0x3b52120u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 49 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b521d0 = 0x3b521d0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_sky_precipitation
