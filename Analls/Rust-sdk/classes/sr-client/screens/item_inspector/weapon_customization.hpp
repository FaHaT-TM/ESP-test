#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\weapon_customization.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization {

struct ScreensItemInspectorWeaponCustomization {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    float f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint8_t f_38; // +0x38
    uint8_t f_39; // +0x39
    uint8_t pad_02[0x6]; // +0x3a
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x7]; // +0x50
    uint32_t f_57; // +0x57
    uint8_t pad_04[0xd]; // +0x5b
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_06[0x48]; // +0x88
    uint64_t f_d0; // +0xd0
    uint8_t pad_07[0x18]; // +0xd8
    uint32_t f_f0; // +0xf0
    uint8_t pad_08[0x154]; // +0xf4
    uint64_t f_248; // +0x248
    uint8_t pad_09[0x24]; // +0x250
    vec128 f_274; // +0x274
    vec128 f_284; // +0x284
    uint8_t pad_10[0x2184]; // +0x294
    uint64_t f_2418; // +0x2418
    uint8_t pad_11[0x990]; // +0x2420
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_12[0x11b0]; // +0x2db8
    uint64_t f_3f68; // +0x3f68
    uint64_t f_3f70; // +0x3f70
    uint64_t f_3f78; // +0x3f78
    uint8_t pad_13[0x8]; // +0x3f80
    uint64_t f_3f88; // +0x3f88
    uint64_t f_3f90; // +0x3f90
};

// Functions
constexpr uint32_t fn_15e1d50 = 0x15e1d50u; // size=2734 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 48 8B 1A 0F B6 03 48 8D 0D 31
constexpr uint32_t fn_1793180 = 0x1793180u; // size=366 AOB: 41 56 56 57 53 48 81 EC 08 03 00 00 4C 89 C7 49 89 D0 48 89 CB 44 0F BF 4F 2C 48 8D 4C 24 40 48
constexpr uint32_t fn_1793550 = 0x1793550u; // size=16162 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 40 1B
constexpr uint32_t fn_1797810 = 0x1797810u; // size=495 AOB: 41 56 56 57 55 53 48 81 EC 90 00 00 00 48 8B B4 24 E0 00 00 00 83 FE 12 0F 93 C0 40 80 FE FF 41
constexpr uint32_t fn_1797f60 = 0x1797f60u; // size=599 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 44 89 CE 44 89 C7 49 89 D6 48 89 CB 48 81 C1 30 86 00
constexpr uint32_t fn_1798d90 = 0x1798d90u; // size=1255 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 41 0F B6 18 80 FB 03 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_1799280 = 0x1799280u; // size=1425 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 B4 24 B0 00 00 00 44 89 C7 89 D3

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization
