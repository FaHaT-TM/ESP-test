#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\topup\checkout.rs
namespace stalzoner_sdk::sr_client_screens_shop_topup_checkout {

struct ScreensShopTopupCheckout {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x50]; // +0x18
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x18]; // +0x78
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x20]; // +0xa0
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0xa8]; // +0xd0
    uint64_t f_178; // +0x178
};

// Functions
constexpr uint32_t fn_109e700 = 0x109e700u; // size=2546 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0F 00 00 44 89 CB 4C 8B BA 78 01 00 00 49 8B 47

} // namespace stalzoner_sdk::sr_client_screens_shop_topup_checkout
