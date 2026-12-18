#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\vendor\multiple_buy.rs
namespace stalzoner_sdk::sr_client_screens_vendor_multiple_buy {

struct ScreensVendorMultipleBuy {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x80]; // +0x40
    vec128 f_c0; // +0xc0
    uint8_t pad_03[0x1f8]; // +0xd0
    uint32_t f_2c8; // +0x2c8
    uint8_t pad_04[0x4]; // +0x2cc
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_05[0x8]; // +0x2d8
    float f_2e0; // +0x2e0
};

// Functions
constexpr uint32_t fn_2071090 = 0x2071090u; // size=1630 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 10 0B 00 00 48 89 CF 44 89 44 24 3C 48 8B 42 10 48 B9 FF
constexpr uint32_t fn_21f62d0 = 0x21f62d0u; // size=16978 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 2D 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 F0 2C

} // namespace stalzoner_sdk::sr_client_screens_vendor_multiple_buy
