#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\offer\selectors.rs
namespace stalzoner_sdk::sr_client_screens_shop_offer_selectors {

struct ScreensShopOfferSelectors {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x2d98]; // +0x18
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_279eba0 = 0x279eba0u; // size=260 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 4C 8B 3A 49 8B 47 10 48 B9 FF FF FF FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_shop_offer_selectors
