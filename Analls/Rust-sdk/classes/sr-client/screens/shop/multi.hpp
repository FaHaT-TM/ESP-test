#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\multi.rs
namespace stalzoner_sdk::sr_client_screens_shop_multi {

struct ScreensShopMulti {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_01[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_888600 = 0x888600u; // size=650 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 0F 29 74 24 50 49 89 C9 4C 8B 42 20 4D 85 C0 0F

} // namespace stalzoner_sdk::sr_client_screens_shop_multi
