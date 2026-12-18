#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\handbook\catalog.rs
namespace stalzoner_sdk::sr_client_features_handbook_catalog {

struct FeaturesHandbookCatalog {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x60]; // +0x48
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_03[0x40]; // +0xb8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_04[0xc0]; // +0x108
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
};

// Functions
constexpr uint32_t fn_e5a7d0 = 0xe5a7d0u; // size=723 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_e5ae20 = 0xe5ae20u; // size=20014 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0C 00 00 66 44 0F 7F AC 24 30 0C 00 00 66 44 0F
constexpr uint32_t fn_f02e30 = 0xf02e30u; // size=575 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4D 89 C2 48 89 C8 31 FF 49 B9 DC DC DC DC DC DC

} // namespace stalzoner_sdk::sr_client_features_handbook_catalog
