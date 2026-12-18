#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\weapon_customization\ui.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_ui {

struct ScreensItemInspectorWeaponCustomizationUi {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x40
    uint32_t f_44; // +0x44
    uint8_t pad_03[0x38]; // +0x48
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x30]; // +0x90
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_06[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_07[0xe4]; // +0x130
    vec128 f_214; // +0x214
    uint32_t f_224; // +0x224
    uint8_t pad_08[0x100]; // +0x228
    double f_328; // +0x328
    uint8_t pad_09[0x2a80]; // +0x330
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_10[0x11b8]; // +0x2db8
    uint64_t f_3f70; // +0x3f70
    uint8_t pad_11[0x10]; // +0x3f78
    uint64_t f_3f88; // +0x3f88
    uint64_t f_3f90; // +0x3f90
};

// Functions
constexpr uint32_t fn_17f6a80 = 0x17f6a80u; // size=2105 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0C 00 00 48 89 CE 41 81 F9 04 30 5C 00 75 6A 41
constexpr uint32_t fn_17f72c0 = 0x17f72c0u; // size=7976 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 50 18
constexpr uint32_t fn_17fa0e0 = 0x17fa0e0u; // size=4014 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 03 00 00 44 0F 29 BC 24 B0 03 00 00 44 0F 29 B4
constexpr uint32_t fn_17fe020 = 0x17fe020u; // size=370 AOB: 56 57 48 81 EC 48 02 00 00 48 8B 32 4C 8B 4E 10 48 B8 FF FF FF FF FF FF FF 7F 49 39 C1 0F 83 1F
constexpr uint32_t fn_189f9b0 = 0x189f9b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_ui
