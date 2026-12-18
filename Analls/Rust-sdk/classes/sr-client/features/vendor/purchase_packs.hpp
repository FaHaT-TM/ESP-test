#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\vendor\purchase_packs.rs
namespace stalzoner_sdk::sr_client_features_vendor_purchase_packs {

struct FeaturesVendorPurchasePacks {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x20]; // +0x20
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_02[0xc]; // +0x4c
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_de9780 = 0xde9780u; // size=5286 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 89 8C 24 80 00 00 00 49 89 D6 48 83

} // namespace stalzoner_sdk::sr_client_features_vendor_purchase_packs
