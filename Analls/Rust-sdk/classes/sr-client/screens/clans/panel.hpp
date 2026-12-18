#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\panel.rs
namespace stalzoner_sdk::sr_client_screens_clans_panel {

struct ScreensClansPanel {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    vec128 f_34; // +0x34
    uint32_t f_44; // +0x44
    float f_48; // +0x48
    uint8_t pad_02[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint32_t f_90; // +0x90
    uint8_t f_94; // +0x94
    uint8_t pad_04[0x3]; // +0x95
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x70]; // +0xa8
    float f_118; // +0x118
    vec128 f_11c; // +0x11c
    uint8_t pad_06[0x4]; // +0x12c
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    uint64_t f_150; // +0x150
    uint8_t pad_07[0x14]; // +0x158
    vec128 f_16c; // +0x16c
    uint8_t pad_08[0x514]; // +0x17c
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_09[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_10[0x26f8]; // +0x6b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_101e630 = 0x101e630u; // size=4049 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 BC 24 90 01 00 00 44 0F 29 B4
constexpr uint32_t fn_101f610 = 0x101f610u; // size=361 AOB: 41 56 56 57 53 48 83 EC 28 4C 8B 89 88 00 00 00 4D 85 C9 0F 84 ?? ?? ?? ?? 89 D0 34 01 4C 8B 81
constexpr uint32_t fn_101f8f0 = 0x101f8f0u; // size=9070 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 44 0F 29 BC 24 40 02 00 00 44 0F 29 B4
constexpr uint32_t fn_10228d0 = 0x10228d0u; // size=13066 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 44 0F 29 94 24 B0 01 00 00 66 44 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_clans_panel
