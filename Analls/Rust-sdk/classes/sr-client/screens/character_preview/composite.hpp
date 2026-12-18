#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\character_preview\composite.rs
namespace stalzoner_sdk::sr_client_screens_character_preview_composite {

struct ScreensCharacterPreviewComposite {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x1c]; // +0x60
    uint32_t f_7c; // +0x7c
    uint8_t pad_05[0x128]; // +0x80
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_06[0x18]; // +0x1b0
    uint32_t f_1c8; // +0x1c8
};

// Functions
constexpr uint32_t fn_30cb290 = 0x30cb290u; // size=2817 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0B 00 00 66 0F 7F B4 24 30 0B 00 00 8B B9 C8 01

} // namespace stalzoner_sdk::sr_client_screens_character_preview_composite
