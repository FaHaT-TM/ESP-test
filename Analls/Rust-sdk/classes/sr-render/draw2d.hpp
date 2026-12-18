#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\draw2d.rs
namespace stalzoner_sdk::sr_render_draw2d {

struct Draw2D {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_01[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
};

// Functions
constexpr uint32_t fn_39fa4f0 = 0x39fa4f0u; // size=667 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 89 D7 48 89 CE 48 8B 81 A0 00 00 00 48 85 C0 74
constexpr uint32_t fn_39fa790 = 0x39fa790u; // size=1913 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 48 8B 99 88 00 00 00 49 39 D8 0F 83 F8
constexpr uint32_t fn_39fb3f0 = 0x39fb3f0u; // size=139 AOB: 41 57 41 56 56 57 53 48 83 EC 20 49 89 D6 48 8B 71 10 48 39 D6 72 60 4C 89 C3 48 89 CF 48 3B 31

} // namespace stalzoner_sdk::sr_render_draw2d
