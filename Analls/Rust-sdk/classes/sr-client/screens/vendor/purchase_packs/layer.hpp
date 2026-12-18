#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\vendor\purchase_packs\layer.rs
namespace stalzoner_sdk::sr_client_screens_vendor_purchase_packs_layer {

struct ScreensVendorPurchasePacksLayer {
    uint8_t pad_00[0x7]; // +0x0
    uint8_t f_7; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x8]; // +0x40
    uint8_t f_48; // +0x48
    uint8_t pad_02[0xb]; // +0x49
    uint32_t f_54; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x48]; // +0x60
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_04[0xc]; // +0xd8
    vec128 f_e4; // +0xe4
    uint8_t pad_05[0x4]; // +0xf4
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x54]; // +0x118
    vec128 f_16c; // +0x16c
    vec128 f_17c; // +0x17c
    vec128 f_18c; // +0x18c
    vec128 f_19c; // +0x19c
    uint32_t f_1ac; // +0x1ac
    uint8_t pad_07[0x2c00]; // +0x1b0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2030b90 = 0x2030b90u; // size=1582 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 06 00 00 0F 29 B4 24 C0 06 00 00 44 89 CF 0F 28
constexpr uint32_t fn_2094500 = 0x2094500u; // size=3418 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0F 00 00 0F 29 BC 24 80 0F 00 00 0F 29 B4 24 70
constexpr uint32_t fn_2096490 = 0x2096490u; // size=3002 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 19 00
constexpr uint32_t fn_2097050 = 0x2097050u; // size=4907 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 89 CF 44 89 C3 49
constexpr uint32_t fn_2214a10 = 0x2214a10u; // size=26279 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 55 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 30 55

} // namespace stalzoner_sdk::sr_client_screens_vendor_purchase_packs_layer
