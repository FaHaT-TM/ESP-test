#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\items\loader.rs
namespace stalzoner_sdk::sr_assets_items_loader {

struct ItemsLoader {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x10]; // +0x28
    uint64_t f_38; // +0x38
};

// Functions
constexpr uint32_t fn_766160 = 0x766160u; // size=1646 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 48 89 D7 48 89 CE 48 8B 05 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_assets_items_loader
