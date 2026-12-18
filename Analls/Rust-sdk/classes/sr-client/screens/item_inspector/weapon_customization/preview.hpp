#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\weapon_customization\preview.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_preview {

struct ScreensItemInspectorWeaponCustomizationPreview {
    uint8_t pad_00[0x39]; // +0x0
    uint8_t f_39; // +0x39
    uint8_t pad_01[0xa6]; // +0x3a
    uint64_t f_e0; // +0xe0
    uint8_t pad_02[0x70]; // +0xe8
    uint64_t f_158; // +0x158
};

// Functions
constexpr uint32_t fn_14bd420 = 0x14bd420u; // size=477 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 8B 81 E0 00 00 00 4C 8B A1 58 01 00

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_preview
