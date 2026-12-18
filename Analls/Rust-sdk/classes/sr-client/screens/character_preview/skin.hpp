#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\character_preview\skin.rs
namespace stalzoner_sdk::sr_client_screens_character_preview_skin {

struct ScreensCharacterPreviewSkin {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x50]; // +0x58
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_03[0x20]; // +0xb8
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_04[0x8]; // +0xe8
    uint64_t f_f0; // +0xf0
};

// Functions
constexpr uint32_t fn_30b18d0 = 0x30b18d0u; // size=975 AOB: 41 57 41 56 56 57 53 48 81 EC 20 01 00 00 4C 89 C3 48 89 D7 48 89 CE 4C 8D 8A F0 00 00 00 48 8B

} // namespace stalzoner_sdk::sr_client_screens_character_preview_skin
