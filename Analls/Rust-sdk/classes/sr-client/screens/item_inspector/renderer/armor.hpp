#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\renderer\armor.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer_armor {

struct ScreensItemInspectorRendererArmor {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_01[0x98]; // +0x40
    uint64_t f_d8; // +0xd8
    uint8_t pad_02[0x100]; // +0xe0
    uint64_t f_1e0; // +0x1e0
};

// Functions
constexpr uint32_t fn_2395830 = 0x2395830u; // size=1019 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 44 0F 29 A4 24 80 00 00 00 44 0F 29 5C 24 70 44 0F 29 54 24

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer_armor
