#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\loot\grouping.rs
namespace stalzoner_sdk::sr_client_screens_item_info_loot_grouping {

struct ScreensItemInfoLootGrouping {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    float f_28; // +0x28
    float f_2c; // +0x2c
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x34
    uint32_t f_38; // +0x38
};

// Functions
constexpr uint32_t fn_11d5460 = 0x11d5460u; // size=5497 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0C 00 00 44 0F 29 8C 24 90 0C 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_screens_item_info_loot_grouping
