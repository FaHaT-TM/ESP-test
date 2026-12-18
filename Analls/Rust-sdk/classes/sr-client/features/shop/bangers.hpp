#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\bangers.rs
namespace stalzoner_sdk::sr_client_features_shop_bangers {

struct FeaturesShopBangers {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x4
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint8_t pad_03[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_04[0x18]; // +0x30
    uint64_t f_48; // +0x48
};

// Functions
constexpr uint32_t fn_e73ae0 = 0xe73ae0u; // size=2678 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 66 0F 7F B4 24 B0 01 00 00 48 89 D6 48

} // namespace stalzoner_sdk::sr_client_features_shop_bangers
