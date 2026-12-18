#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\loot\shop.rs
namespace stalzoner_sdk::sr_client_screens_item_info_loot_shop {

struct ScreensItemInfoLootShop {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    float f_28; // +0x28
    uint8_t pad_02[0x1e4]; // +0x2c
    uint64_t f_210; // +0x210
};

// Functions
constexpr uint32_t fn_14bef90 = 0x14bef90u; // size=3248 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 0F 29 BC 24 A0 01 00 00 66 0F 7F B4 24

} // namespace stalzoner_sdk::sr_client_screens_item_info_loot_shop
