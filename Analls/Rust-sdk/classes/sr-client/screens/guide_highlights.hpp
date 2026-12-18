#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\guide_highlights.rs
namespace stalzoner_sdk::sr_client_screens_guide_highlights {

struct ScreensGuideHighlights {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_01[0x20]; // +0x40
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x20]; // +0x68
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x1e0]; // +0x98
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_04[0x2fc]; // +0x284
    uint64_t f_580; // +0x580
    uint8_t pad_05[0xd0]; // +0x588
    uint64_t f_658; // +0x658
};

// Functions
constexpr uint32_t fn_15f0b40 = 0x15f0b40u; // size=981 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 8B BC 24 18 01 00 00 48 83 BF 80 05
constexpr uint32_t fn_189f6f0 = 0x189f6f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_guide_highlights
