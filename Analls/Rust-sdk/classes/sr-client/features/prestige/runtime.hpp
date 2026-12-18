#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\prestige\runtime.rs
namespace stalzoner_sdk::sr_client_features_prestige_runtime {

struct FeaturesPrestigeRuntime {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_01[0x38]; // +0x68
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_02[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_03[0xe0]; // +0xf0
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_04[0x8]; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_05[0xdc]; // +0x1f4
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_06[0x8]; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_07[0x18]; // +0x2f0
    uint64_t f_308; // +0x308
    uint8_t pad_08[0x8]; // +0x310
    uint64_t f_318; // +0x318
    uint8_t pad_09[0x20]; // +0x320
    uint32_t f_340; // +0x340
    uint8_t pad_10[0x314c]; // +0x344
    uint64_t f_3490; // +0x3490
    uint64_t f_3498; // +0x3498
    uint8_t pad_11[0x160]; // +0x34a0
    uint64_t f_3600; // +0x3600
    uint64_t f_3608; // +0x3608
    uint8_t pad_12[0x570]; // +0x3610
    uint64_t f_3b80; // +0x3b80
    uint64_t f_3b88; // +0x3b88
    uint8_t pad_13[0x8]; // +0x3b90
    uint64_t f_3b98; // +0x3b98
    uint8_t pad_14[0x8]; // +0x3ba0
    uint64_t f_3ba8; // +0x3ba8
};

// Functions
constexpr uint32_t fn_11be810 = 0x11be810u; // size=15567 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 BC 24 80 02 00 00 66 0F 7F B4 24
constexpr uint32_t fn_1267540 = 0x1267540u; // size=1486 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 20 03 00 00 48 89 CE 4C 8B 02 4C 8B 4A 08 8B 7A 10 89 FA

} // namespace stalzoner_sdk::sr_client_features_prestige_runtime
