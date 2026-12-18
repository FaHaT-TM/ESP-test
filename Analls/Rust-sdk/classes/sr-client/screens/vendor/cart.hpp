#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\vendor\cart.rs
namespace stalzoner_sdk::sr_client_screens_vendor_cart {

struct ScreensVendorCart {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x40
    uint32_t f_48; // +0x48
    uint32_t f_4c; // +0x4c
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    float f_5c; // +0x5c
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_05[0x18]; // +0x80
    uint64_t f_98; // +0x98
};

// Functions
constexpr uint32_t fn_1406780 = 0x1406780u; // size=666 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 85 D2 0F 88 ?? ?? ?? ?? 8B 79 48 85 FF 0F 8E 3E
constexpr uint32_t fn_1406d40 = 0x1406d40u; // size=754 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 89 4C 24 28 31 C0 45 85 C0 0F 8E ?? ?? ?? ??
constexpr uint32_t fn_1461ca0 = 0x1461ca0u; // size=10214 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 B4 24 80 02 00 00 44 88 4C 24 2F
constexpr uint32_t fn_147db10 = 0x147db10u; // size=1610 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 66 0F 7F B4 24 F0 00 00 00 4C 89 CB 4C
constexpr uint32_t fn_1578060 = 0x1578060u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_vendor_cart
