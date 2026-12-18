#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\panel\main.rs
namespace stalzoner_sdk::sr_client_screens_clans_panel_main {

struct ScreensClansPanelMain {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_03[0x4]; // +0x34
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x58
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_05[0x8]; // +0x80
    vec128 f_88; // +0x88
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x8]; // +0xa8
    vec128 f_b0; // +0xb0
    uint32_t f_c0; // +0xc0
    uint8_t pad_07[0x4]; // +0xc4
    uint64_t f_c8; // +0xc8
    uint8_t pad_08[0xc]; // +0xd0
    uint32_t f_dc; // +0xdc
    uint8_t pad_09[0x8]; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_10[0x8]; // +0xf8
    vec128 f_100; // +0x100
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_11[0x18]; // +0x120
    uint64_t f_138; // +0x138
};

// Functions
constexpr uint32_t fn_10a6a70 = 0x10a6a70u; // size=10381 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_clans_panel_main
