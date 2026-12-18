#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\model.rs
namespace stalzoner_sdk::sr_client_features_shop_model {

struct FeaturesShopModel {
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
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint32_t f_78; // +0x78
    uint32_t f_7c; // +0x7c
    uint8_t f_80; // +0x80
    uint8_t f_81; // +0x81
    uint8_t f_82; // +0x82
    uint8_t pad_01[0x15]; // +0x83
    uint64_t f_98; // +0x98
};

// Functions
constexpr uint32_t fn_c3eb10 = 0xc3eb10u; // size=4367 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 4C 89 4C 24 28 4C 89 C7 48 89 8C 24 90

} // namespace stalzoner_sdk::sr_client_features_shop_model
