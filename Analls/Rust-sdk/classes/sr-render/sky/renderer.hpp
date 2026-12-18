#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\sky\renderer.rs
namespace stalzoner_sdk::sr_render_sky_renderer {

struct SkyRenderer {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    vec128 f_40; // +0x40
};

// Functions
constexpr uint32_t fn_3af36d0 = 0x3af36d0u; // size=2512 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 8B 71 38 44 8B 41 3C 48 8B 02 48 89 84

} // namespace stalzoner_sdk::sr_render_sky_renderer
