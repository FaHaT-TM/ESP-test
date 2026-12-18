#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\prediction.rs
namespace stalzoner_sdk::sr_client_features_shop_prediction {

struct FeaturesShopPrediction {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0xa8]; // +0x60
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_04[0x8]; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_05[0x160]; // +0x140
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
};

// Functions
constexpr uint32_t fn_2e5ad40 = 0x2e5ad40u; // size=4901 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 66 44 0F 7F 84 24 20 03 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_shop_prediction
