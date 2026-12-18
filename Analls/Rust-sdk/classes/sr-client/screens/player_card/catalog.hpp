#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\player_card\catalog.rs
namespace stalzoner_sdk::sr_client_screens_player_card_catalog {

struct ScreensPlayerCardCatalog {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x5]; // +0x2
    uint8_t f_7; // +0x7
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x3]; // +0xc
    vec128 f_f; // +0xf
    uint8_t pad_03[0x11]; // +0x1f
    uint64_t f_30; // +0x30
    uint8_t pad_04[0x14]; // +0x38
    uint64_t f_4c; // +0x4c
    uint32_t f_54; // +0x54
    uint8_t pad_05[0x70]; // +0x58
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_33c5f70 = 0x33c5f70u; // size=331 AOB: 56 57 53 48 83 EC 40 48 89 CE 44 88 4C 24 2F 45 84 C9 0F 84 ?? ?? ?? ?? 48 89 D7 48 83 BA D8 00
constexpr uint32_t fn_343a4e0 = 0x343a4e0u; // size=4810 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 66 44 0F 7F 9C 24 E0 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_player_card_catalog
