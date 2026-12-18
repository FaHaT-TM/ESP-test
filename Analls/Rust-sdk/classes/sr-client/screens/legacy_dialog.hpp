#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\legacy_dialog.rs
namespace stalzoner_sdk::sr_client_screens_legacy_dialog {

struct ScreensLegacyDialog {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_01[0x18]; // +0x60
    float f_78; // +0x78
    uint8_t pad_02[0x1c]; // +0x7c
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x10]; // +0xb0
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x2ce0]; // +0xd0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_33cebf0 = 0x33cebf0u; // size=655 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 10 01 00 00 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF
constexpr uint32_t fn_3531070 = 0x3531070u; // size=272 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 48 8B 99 98 00 00 00 48 83 7B 10 00 0F 85 E0 00
constexpr uint32_t fn_3531180 = 0x3531180u; // size=5998 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 18 00
constexpr uint32_t fn_35328f0 = 0x35328f0u; // size=294 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 48 89 CE 4C 8B B1

} // namespace stalzoner_sdk::sr_client_screens_legacy_dialog
