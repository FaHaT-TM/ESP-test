#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\player_card\layout.rs
namespace stalzoner_sdk::sr_client_screens_player_card_layout {

struct ScreensPlayerCardLayout {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    vec128 f_c; // +0xc
    uint8_t pad_01[0x4]; // +0x1c
    float f_20; // +0x20
};

// Functions
constexpr uint32_t fn_2101090 = 0x2101090u; // size=589 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 44 89 CB 48 89 D7 F3 41 0F 10 40 0C F3 0F 5A C0

} // namespace stalzoner_sdk::sr_client_screens_player_card_layout
