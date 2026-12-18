#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\offer\treasury.rs
namespace stalzoner_sdk::sr_client_screens_shop_offer_treasury {

struct ScreensShopOfferTreasury {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    uint8_t pad_tail[0x4];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x47ef320u; // size=8 align=8 drop=0x5e5320 methods=1

// Functions
constexpr uint32_t fn_1d3b940 = 0x1d3b940u; // size=10674 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 44 0F 29 8C 24 30 0D 00 00 44 0F 29 84
constexpr uint32_t fn_214f320 = 0x214f320u; // size=306 AOB: 41 57 41 56 56 57 53 48 83 EC 50 48 89 CE 4C 8B 32 49 8B 46 10 48 B9 FF FF FF FF FF FF FF 7F 48
constexpr uint32_t fn_214f690 = 0x214f690u; // size=13651 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 20 20
constexpr uint32_t fn_2153150 = 0x2153150u; // size=3149 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0F 00 00 0F 29 BC 24 C0 0F 00 00 0F 29 B4 24 B0
constexpr uint32_t fn_2153da0 = 0x2153da0u; // size=858 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 06 00 00 4C 89 4C 24 28 4D 89 C7 48 89 54 24 20
constexpr uint32_t fn_2b97b10 = 0x2b97b10u; // size=12306 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 00 12 00

} // namespace stalzoner_sdk::sr_client_screens_shop_offer_treasury
