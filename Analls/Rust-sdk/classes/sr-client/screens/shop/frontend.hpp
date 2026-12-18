#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\frontend.rs
namespace stalzoner_sdk::sr_client_screens_shop_frontend {

struct ScreensShopFrontend {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x90]; // +0x18
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_02[0x2c0]; // +0xb8
    uint64_t f_378; // +0x378
};

// Functions
constexpr uint32_t fn_3195660 = 0x3195660u; // size=883 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 83 BA C0 61 00 00 00 0F 88 C5 02 00

} // namespace stalzoner_sdk::sr_client_screens_shop_frontend
