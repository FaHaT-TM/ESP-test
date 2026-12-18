#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\runtime.rs
namespace stalzoner_sdk::sr_client_features_shop_runtime {

struct FeaturesShopRuntime {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x320]; // +0x40
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
};

// Functions
constexpr uint32_t fn_3320080 = 0x3320080u; // size=555 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 54 24 58 4C 89 44 24 60 4C 8B B9

} // namespace stalzoner_sdk::sr_client_features_shop_runtime
