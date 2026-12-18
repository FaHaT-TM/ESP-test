#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\offer\card.rs
namespace stalzoner_sdk::sr_client_screens_shop_offer_card {

struct ScreensShopOfferCard {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x2]; // +0x20
    vec128 f_22; // +0x22
    uint32_t f_32; // +0x32
    uint8_t pad_03[0x2]; // +0x36
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x40]; // +0x48
    uint32_t f_88; // +0x88
    uint8_t pad_05[0x184]; // +0x8c
    uint64_t f_210; // +0x210
    uint8_t pad_06[0x68]; // +0x218
    uint32_t f_280; // +0x280
};

// Functions
constexpr uint32_t fn_f13c10 = 0xf13c10u; // size=2120 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 9C 24 00 01 00 00 66 44 0F
constexpr uint32_t fn_f14460 = 0xf14460u; // size=945 AOB: 41 57 41 56 56 57 53 48 81 EC 80 00 00 00 48 89 CE 4C 8B 3A 49 8B 47 10 48 B9 FF FF FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_shop_offer_card
