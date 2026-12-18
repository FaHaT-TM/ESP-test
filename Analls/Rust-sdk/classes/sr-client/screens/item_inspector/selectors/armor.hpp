#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\selectors\armor.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_selectors_armor {

struct ScreensItemInspectorSelectorsArmor {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x60]; // +0x28
    uint32_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_26232d0 = 0x26232d0u; // size=1518 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 4C 89 4C 24 38 4C 89 44 24 68 49 89 D6
constexpr uint32_t fn_28ca4f0 = 0x28ca4f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 67 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_selectors_armor
