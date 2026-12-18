#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\widgets.rs
namespace stalzoner_sdk::sr_client_screens_shop_widgets {

struct ScreensShopWidgets {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint8_t pad_02[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x4]; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x4]; // +0x80
    uint32_t f_84; // +0x84
    uint8_t pad_05[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint32_t f_a0; // +0xa0
    uint32_t f_a4; // +0xa4
    uint64_t f_a8; // +0xa8
    uint8_t pad_06[0x8]; // +0xb0
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint32_t f_d8; // +0xd8
    uint8_t pad_07[0x4]; // +0xdc
    vec128 f_e0; // +0xe0
    uint8_t pad_08[0x40]; // +0xf0
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_09[0x55]; // +0x138
    vec128 f_18d; // +0x18d
    vec128 f_19d; // +0x19d
    vec128 f_1ad; // +0x1ad
    vec128 f_1bd; // +0x1bd
    uint8_t pad_10[0x27]; // +0x1cd
    uint32_t f_1f4; // +0x1f4
    uint8_t pad_11[0x2bb8]; // +0x1f8
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_12[0xe48]; // +0x2db8
    uint64_t f_3c00; // +0x3c00
};

// Functions
constexpr uint32_t fn_2ca3920 = 0x2ca3920u; // size=470 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_2ca3b00 = 0x2ca3b00u; // size=1746 AOB: 41 57 41 56 41 54 56 57 55 53 B8 30 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 4C 8B 22 49 8B 44
constexpr uint32_t fn_2ca41e0 = 0x2ca41e0u; // size=1723 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0D 00 00 48 89 CE 4C 8B 3A 49 8B 47 10 48 B9 FF
constexpr uint32_t fn_2ca48a0 = 0x2ca48a0u; // size=5681 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CB 4D 89 C7 49
constexpr uint32_t fn_2ca7040 = 0x2ca7040u; // size=2617 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0F 00 00 4D 89 CF 4D 89 C6 49 89 D5 48 89 CE 48
constexpr uint32_t fn_2ca7a80 = 0x2ca7a80u; // size=7114 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 50
constexpr uint32_t fn_2ca9650 = 0x2ca9650u; // size=1366 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 90 0D 00 00 48 89 CE 4C 8B 22 49 8B 4C 24 10 48 B8 FF FF
constexpr uint32_t fn_2ca9bb0 = 0x2ca9bb0u; // size=3223 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0D 00 00 0F 29 BC 24 50 0D 00 00 0F 29 B4 24 40
constexpr uint32_t fn_2caa850 = 0x2caa850u; // size=5843 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 1E 00
constexpr uint32_t fn_2cabf30 = 0x2cabf30u; // size=2622 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CE 4D 89 C7 48
constexpr uint32_t fn_2cac970 = 0x2cac970u; // size=2685 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0B 00 00 66 44 0F 7F 84 24 90 0B 00 00 66 0F 7F
constexpr uint32_t fn_2cad3f0 = 0x2cad3f0u; // size=1624 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0B 00 00 48 89 CF 4C 8B 2A 49 8B 45 10 48 B9 FF
constexpr uint32_t fn_2cada50 = 0x2cada50u; // size=2165 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0B 00 00 66 44 0F 7F 84 24 60 0B 00 00 66 0F 7F
constexpr uint32_t fn_2cae2d0 = 0x2cae2d0u; // size=1283 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 48 89 CE 4C 8B 2A 49 8B 45 10 48 B9 FF
constexpr uint32_t fn_2cae7e0 = 0x2cae7e0u; // size=443 AOB: 56 57 53 48 81 EC E0 00 00 00 48 89 CE 48 8B 3A 48 8B 47 10 48 B9 FF FF FF FF FF FF FF 7F 48 39

} // namespace stalzoner_sdk::sr_client_screens_shop_widgets
