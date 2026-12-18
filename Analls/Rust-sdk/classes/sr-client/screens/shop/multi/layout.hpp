#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\multi\layout.rs
namespace stalzoner_sdk::sr_client_screens_shop_multi_layout {

struct ScreensShopMultiLayout {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x1918]; // +0x18
    uint64_t f_1930; // +0x1930
    uint64_t f_1938; // +0x1938
};

// Functions
constexpr uint32_t fn_290a930 = 0x290a930u; // size=312 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 8B 59 08 48 8B 71 10 4C 8B 02 48 39 F3 0F 97

} // namespace stalzoner_sdk::sr_client_screens_shop_multi_layout
