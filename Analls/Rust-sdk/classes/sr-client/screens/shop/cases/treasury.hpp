#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\cases\treasury.rs
namespace stalzoner_sdk::sr_client_screens_shop_cases_treasury {

struct ScreensShopCasesTreasury {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x1310]; // +0x20
    uint64_t f_1330; // +0x1330
    uint64_t f_1338; // +0x1338
};

// Functions
constexpr uint32_t fn_dc0300 = 0xdc0300u; // size=8784 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 4C 24 78 4D 89 C6 49 89 D4 48 83
constexpr uint32_t fn_dff3d0 = 0xdff3d0u; // size=337 AOB: 48 83 EC 28 4C 8B 01 49 8B 40 10 48 39 C2 0F 83 ?? ?? ?? ?? 48 8B 41 10 48 39 C2 0F 83 1C 01 00

} // namespace stalzoner_sdk::sr_client_screens_shop_cases_treasury
