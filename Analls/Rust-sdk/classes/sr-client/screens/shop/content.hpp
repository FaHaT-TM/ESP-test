#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\content.rs
namespace stalzoner_sdk::sr_client_screens_shop_content {

struct ScreensShopContent {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x180]; // +0x28
    uint64_t f_1a8; // +0x1a8
    uint32_t f_1b0; // +0x1b0
    uint8_t pad_02[0x14]; // +0x1b4
    uint32_t f_1c8; // +0x1c8
    uint8_t pad_03[0x54]; // +0x1cc
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint8_t pad_04[0x208]; // +0x230
    uint64_t f_438; // +0x438
};

// Functions
constexpr uint32_t fn_2945c20 = 0x2945c20u; // size=302 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 44 24 20 48 89 D5 4C 8B 21 4C 8B 49 08 4D
constexpr uint32_t fn_2949340 = 0x2949340u; // size=522 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 48 89 CF 48 8B 01 48 8B 00 48 8B 48 10 48 85

} // namespace stalzoner_sdk::sr_client_screens_shop_content
