#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\map\layout.rs
namespace stalzoner_sdk::sr_client_screens_barter_map_layout {

struct ScreensBarterMapLayout {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x1]; // +0x30
    uint32_t f_31; // +0x31
    uint8_t pad_02[0x3]; // +0x35
    uint64_t f_38; // +0x38
    uint8_t pad_03[0xd]; // +0x40
    uint32_t f_4d; // +0x4d
    uint8_t pad_04[0x7]; // +0x51
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_904060 = 0x904060u; // size=321 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CE 4C 8B 62 08 4C 8B 6A 18 4D 89 EF 4D 29
constexpr uint32_t fn_10af700 = 0x10af700u; // size=272 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 40 48 89 D6 48 8B 51 58 48 39 D6 0F 83 ?? ?? ?? ?? 44
constexpr uint32_t fn_10af810 = 0x10af810u; // size=7098 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 66 44 0F 7F 84 24 A0 02 00 00 66 0F 7F
constexpr uint32_t fn_11d4dd0 = 0x11d4dd0u; // size=1219 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 54 24 60 48 89 CB 4D 85 C0 74 34 4C 89 C6

} // namespace stalzoner_sdk::sr_client_screens_barter_map_layout
