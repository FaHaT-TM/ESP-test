#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\weapon_customization\layout.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_layout {

struct ScreensItemInspectorWeaponCustomizationLayout {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0xa0]; // +0x50
    uint32_t f_f0; // +0xf0
    uint32_t f_f4; // +0xf4
    uint8_t pad_02[0x4]; // +0xf8
    float f_fc; // +0xfc
    float f_100; // +0x100
    double f_104; // +0x104
    uint8_t pad_03[0x4]; // +0x10c
    float f_110; // +0x110
    double f_114; // +0x114
};

// Functions
constexpr uint32_t fn_16b2ad0 = 0x16b2ad0u; // size=5165 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 44 0F 29 BC 24 00 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_layout
