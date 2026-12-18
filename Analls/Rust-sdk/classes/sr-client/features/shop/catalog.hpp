#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\catalog.rs
namespace stalzoner_sdk::sr_client_features_shop_catalog {

struct FeaturesShopCatalog {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_01[0x18]; // +0x60
    uint32_t f_78; // +0x78
    uint8_t pad_02[0x14]; // +0x7c
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
};

// Functions
constexpr uint32_t fn_2b17af0 = 0x2b17af0u; // size=2818 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 4C 89 CB 49 89 D5 48 89 8C 24 E0 00 00

} // namespace stalzoner_sdk::sr_client_features_shop_catalog
