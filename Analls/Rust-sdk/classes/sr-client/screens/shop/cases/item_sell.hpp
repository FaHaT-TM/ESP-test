#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\cases\item_sell.rs
namespace stalzoner_sdk::sr_client_screens_shop_cases_item_sell {

struct ScreensShopCasesItemSell {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0xa8]; // +0x18
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x2ce0]; // +0xd0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2623e60 = 0x2623e60u; // size=2189 AOB: 41 57 41 56 41 54 56 57 55 53 B8 60 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 48 8B 42 10 48 B9

} // namespace stalzoner_sdk::sr_client_screens_shop_cases_item_sell
