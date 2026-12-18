#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\external.rs
namespace stalzoner_sdk::sr_client_features_shop_external {

struct FeaturesShopExternal {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_2a83de0 = 0x2a83de0u; // size=896 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC B0 00 00 00 48 89 CE 48 83 3A 00 0F 88 ?? ?? ?? ?? 4C

} // namespace stalzoner_sdk::sr_client_features_shop_external
