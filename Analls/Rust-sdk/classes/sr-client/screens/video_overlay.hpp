#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\video_overlay.rs
namespace stalzoner_sdk::sr_client_screens_video_overlay {

struct ScreensVideoOverlay {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    double f_28; // +0x28
    uint64_t f_30; // +0x30
    float f_38; // +0x38
    uint8_t pad_01[0x3]; // +0x3c
    uint32_t f_3f; // +0x3f
    uint8_t pad_02[0x1d]; // +0x43
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0x10]; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_04[0x18]; // +0x118
    uint32_t f_130; // +0x130
    uint8_t pad_05[0xb1]; // +0x134
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    vec128 f_215; // +0x215
    uint8_t pad_06[0x2b8b]; // +0x225
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2d1ba10 = 0x2d1ba10u; // size=7401 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 C0 16
constexpr uint32_t fn_2d1d700 = 0x2d1d700u; // size=600 AOB: 41 57 41 56 56 57 53 48 83 EC 20 4C 8B 41 20 4D 8B 48 10 48 B8 FF FF FF FF FF FF FF 7F 49 39 C1
constexpr uint32_t fn_2d1d960 = 0x2d1d960u; // size=900 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 66 0F 29 B4 24 50 02 00 00 80 79 3C 01

} // namespace stalzoner_sdk::sr_client_screens_video_overlay
