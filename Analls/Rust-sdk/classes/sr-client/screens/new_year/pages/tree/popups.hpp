#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\tree\popups.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_tree_popups {

struct ScreensNewYearPagesTreePopups {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x4]; // +0x50
    vec128 f_54; // +0x54
    vec128 f_64; // +0x64
    vec128 f_74; // +0x74
    vec128 f_84; // +0x84
    vec128 f_94; // +0x94
    uint8_t pad_02[0x5]; // +0xa4
    vec128 f_a9; // +0xa9
    uint8_t pad_03[0x3]; // +0xb9
    vec128 f_bc; // +0xbc
    vec128 f_cc; // +0xcc
    uint8_t pad_04[0x8]; // +0xdc
    vec128 f_e4; // +0xe4
    vec128 f_f4; // +0xf4
    vec128 f_104; // +0x104
    uint32_t f_114; // +0x114
    uint8_t pad_05[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint32_t f_12c; // +0x12c
    uint8_t pad_06[0x4]; // +0x130
    vec128 f_134; // +0x134
    uint8_t pad_07[0xc]; // +0x144
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x5a]; // +0x158
    vec128 f_1b2; // +0x1b2
    vec128 f_1c2; // +0x1c2
    uint32_t f_1d2; // +0x1d2
    uint8_t pad_09[0x18]; // +0x1d6
    vec128 f_1ee; // +0x1ee
    vec128 f_1fe; // +0x1fe
    uint8_t pad_10[0x1a]; // +0x20e
    uint32_t f_228; // +0x228
    uint8_t pad_11[0xbc]; // +0x22c
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_12[0x118]; // +0x2f8
    uint64_t f_410; // +0x410
    uint64_t f_418; // +0x418
    uint8_t pad_13[0x2990]; // +0x420
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_b36ec0 = 0xb36ec0u; // size=616 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 B4 24 80 02 00 00 4C 89 C6 48 8B
constexpr uint32_t fn_b3a4f0 = 0xb3a4f0u; // size=15186 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 2C 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 80

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_tree_popups
