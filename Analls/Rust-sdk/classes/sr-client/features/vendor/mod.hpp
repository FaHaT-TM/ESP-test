#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\vendor\mod.rs
namespace stalzoner_sdk::sr_client_features_vendor_mod {

struct FeaturesVendorMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x8]; // +0x58
    vec128 f_60; // +0x60
    uint8_t pad_02[0x28]; // +0x70
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
};

// Functions
constexpr uint32_t fn_32b1820 = 0x32b1820u; // size=1792 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 0F 29 B4 24 80 01 00 00 48 8B 81 A0 00
constexpr uint32_t fn_32b1f20 = 0x32b1f20u; // size=983 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 38 01 00 00 48 83 B9 A8 00 00 00 00 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_32b2300 = 0x32b2300u; // size=668 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 18 01 00 00 0F 29 B4 24 00 01 00 00 48 8B 81 98 00 00 00 48

} // namespace stalzoner_sdk::sr_client_features_vendor_mod
