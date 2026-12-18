#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\offer.rs
namespace stalzoner_sdk::sr_client_screens_shop_offer {

struct ScreensShopOffer {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x90]; // +0x18
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_02[0x2c8]; // +0xb8
    uint64_t f_380; // +0x380
};

// Functions
constexpr uint32_t fn_26add80 = 0x26add80u; // size=1189 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 40 B5 01 49 83 B8 C0 61 00 00 00 0F 88

} // namespace stalzoner_sdk::sr_client_screens_shop_offer
