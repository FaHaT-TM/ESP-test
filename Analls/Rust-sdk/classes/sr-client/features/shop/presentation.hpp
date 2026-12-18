#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\presentation.rs
namespace stalzoner_sdk::sr_client_features_shop_presentation {

struct FeaturesShopPresentation {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_02[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x4]; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x18]; // +0x78
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    vec128 f_a8; // +0xa8
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_05[0x11f]; // +0xc8
    uint8_t f_1e7; // +0x1e7
    uint8_t pad_06[0x190]; // +0x1e8
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
};

// Functions
constexpr uint32_t fn_11b7a60 = 0x11b7a60u; // size=582 AOB: 56 57 48 81 EC E8 ?? ?? ?? ?? 89 C9 48 89 4C 24 58 48 89 54 24 60 48 8D 05 ?? ?? ?? ?? 48 89 44
constexpr uint32_t fn_11b9e80 = 0x11b9e80u; // size=6696 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 0F 29 B4 24 40 03 00 00 48 89 D6 48 89

} // namespace stalzoner_sdk::sr_client_features_shop_presentation
