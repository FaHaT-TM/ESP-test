#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\sky\wind.rs
namespace stalzoner_sdk::sr_render_sky_wind {

struct SkyWind {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x40]; // +0x28
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_3af2b00 = 0x3af2b00u; // size=374 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 4C 8B 41 18 4C 8B 61 20 48 8B 02

} // namespace stalzoner_sdk::sr_render_sky_wind
