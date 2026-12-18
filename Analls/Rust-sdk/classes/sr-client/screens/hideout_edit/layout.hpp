#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_edit\layout.rs
namespace stalzoner_sdk::sr_client_screens_hideout_edit_layout {

struct ScreensHideoutEditLayout {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x78]; // +0x40
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_03[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_04[0x2cc0]; // +0xf0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2103e10 = 0x2103e10u; // size=6258 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 F0 1C 00

} // namespace stalzoner_sdk::sr_client_screens_hideout_edit_layout
