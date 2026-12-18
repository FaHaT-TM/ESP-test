#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\menu_extras\links.rs
namespace stalzoner_sdk::sr_client_screens_menu_extras_links {

struct ScreensMenuExtrasLinks {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x88]; // +0x38
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x2c]; // +0xd0
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_05[0x2ca0]; // +0x110
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1624f80 = 0x1624f80u; // size=2673 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 0F 7F BC 24 00 01 00 00 66 0F 7F B4
constexpr uint32_t fn_1625a00 = 0x1625a00u; // size=3162 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 15 00
constexpr uint32_t fn_1626660 = 0x1626660u; // size=253 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 80 3A 00 75 78 8B 42 04 3D 20 4E 00 00 72 6E 05 E0 B1 FF FF

} // namespace stalzoner_sdk::sr_client_screens_menu_extras_links
