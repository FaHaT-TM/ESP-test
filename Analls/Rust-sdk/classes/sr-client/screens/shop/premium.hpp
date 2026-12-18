#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\premium.rs
namespace stalzoner_sdk::sr_client_screens_shop_premium {

struct ScreensShopPremium {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x8]; // +0x50
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    uint8_t pad_03[0x40]; // +0x78
    vec128 f_b8; // +0xb8
    uint8_t pad_04[0x2b0]; // +0xc8
    uint64_t f_378; // +0x378
};

// Functions
constexpr uint32_t fn_a5be30 = 0xa5be30u; // size=7368 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 4C 89 8C 24 A8 01 00 00 4C 89 84 24 A0

} // namespace stalzoner_sdk::sr_client_screens_shop_premium
