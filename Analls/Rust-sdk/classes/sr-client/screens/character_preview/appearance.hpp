#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\character_preview\appearance.rs
namespace stalzoner_sdk::sr_client_screens_character_preview_appearance {

struct ScreensCharacterPreviewAppearance {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x40]; // +0x40
    uint64_t f_80; // +0x80
    uint8_t pad_04[0xc0]; // +0x88
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_05[0x38]; // +0x158
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
};

// Functions
constexpr uint32_t fn_2450eb0 = 0x2450eb0u; // size=13535 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 06 00 00 44 0F 29 B4 24 20 06 00 00 44 0F 29 AC

} // namespace stalzoner_sdk::sr_client_screens_character_preview_appearance
