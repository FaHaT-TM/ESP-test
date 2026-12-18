#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\unseen.rs
namespace stalzoner_sdk::sr_client_features_shop_unseen {

struct FeaturesShopUnseen {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_1bd6a30 = 0x1bd6a30u; // size=1113 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 89 44 24 58 49 8B 41 10 48 85 C0 0F

} // namespace stalzoner_sdk::sr_client_features_shop_unseen
