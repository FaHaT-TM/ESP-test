#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\frame\finisher.rs
namespace stalzoner_sdk::sr_render_frame_finisher {

struct FrameFinisher {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x10]; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x18]; // +0x68
    vec128 f_80; // +0x80
    uint8_t pad_05[0x88]; // +0x90
    vec128 f_118; // +0x118
    uint8_t pad_06[0x30]; // +0x128
    vec128 f_158; // +0x158
    uint8_t pad_07[0x30]; // +0x168
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
};

// Functions
constexpr uint32_t fn_3a6e210 = 0x3a6e210u; // size=3192 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CE 48 8D 8C 24 88 00 00 00 41 B8

} // namespace stalzoner_sdk::sr_render_frame_finisher
