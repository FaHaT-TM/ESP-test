#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\background.rs
namespace stalzoner_sdk::sr_client_screens_shop_background {

struct ScreensShopBackground {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    float f_14; // +0x14
    float f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x1c
    float f_24; // +0x24
    float f_28; // +0x28
    uint8_t pad_02[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x38]; // +0x40
    float f_78; // +0x78
    float f_7c; // +0x7c
};

// Functions
constexpr uint32_t fn_25dc4f0 = 0x25dc4f0u; // size=755 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_shop_background
