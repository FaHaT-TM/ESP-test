#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\items\visual_upgrades.rs
namespace stalzoner_sdk::sr_assets_items_visual_upgrades {

struct ItemsVisualUpgrades {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x2a]; // +0x38
    uint32_t f_62; // +0x62
    uint8_t pad_03[0x1a]; // +0x66
    uint64_t f_80; // +0x80
};

// Functions
constexpr uint32_t fn_7b0d60 = 0x7b0d60u; // size=2387 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 9C 24 60 01 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_assets_items_visual_upgrades
