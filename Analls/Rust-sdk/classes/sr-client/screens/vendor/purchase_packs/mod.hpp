#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\vendor\purchase_packs\mod.rs
namespace stalzoner_sdk::sr_client_screens_vendor_purchase_packs_mod {

struct ScreensVendorPurchasePacksMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x486b170u; // size=96 align=8 drop=0x2589d20 methods=3

// Functions
constexpr uint32_t fn_25b22a0 = 0x25b22a0u; // size=87 AOB: 56 48 83 EC 30 48 8B 71 48 48 83 7E 10 00 75 39 49 89 C9 48 8B 41 50 4C 8B 51 58 48 C7 46 10 FF
constexpr uint32_t fn_25b6240 = 0x25b6240u; // size=257 AOB: 56 57 48 83 EC 58 48 89 54 24 38 49 8B 40 10 48 89 44 24 50 41 0F 10 00 0F 11 44 24 40 48 8B 79
constexpr uint32_t fn_2744540 = 0x2744540u; // size=480 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 48 4C 89 CE 4C 89 C7 48 89 D3 48 8B 84 24 A0 00 00 00 49 83
constexpr uint32_t fn_2744b50 = 0x2744b50u; // size=331 AOB: 41 57 41 56 56 57 53 48 83 EC 30 48 83 7A 10 00 0F 85 ?? ?? ?? ?? 4C 89 C6 48 89 D3 48 89 CF 48
constexpr uint32_t fn_28ca7b0 = 0x28ca7b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 73 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_vendor_purchase_packs_mod
