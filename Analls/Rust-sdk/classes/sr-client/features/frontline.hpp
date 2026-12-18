#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\frontline.rs
namespace stalzoner_sdk::sr_client_features_frontline {

struct FeaturesFrontline {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x18]; // +0x48
    uint64_t f_60; // +0x60
    uint8_t pad_04[0xf0]; // +0x68
    uint64_t f_158; // +0x158
    vec128 f_160; // +0x160
    vec128 f_170; // +0x170
    uint8_t pad_05[0x20]; // +0x180
    uint8_t f_1a0; // +0x1a0
    uint8_t pad_06[0x8f]; // +0x1a1
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_07[0xa0]; // +0x248
    uint64_t f_2e8; // +0x2e8
    uint32_t f_2f0; // +0x2f0
    uint8_t pad_08[0x24]; // +0x2f4
    uint64_t f_318; // +0x318
    uint8_t pad_09[0x8]; // +0x320
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint64_t f_338; // +0x338
    uint8_t pad_10[0x10]; // +0x340
    uint64_t f_350; // +0x350
    uint8_t pad_11[0xc]; // +0x358
    uint32_t f_364; // +0x364
    uint8_t f_368; // +0x368
    uint8_t pad_12[0x327]; // +0x369
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_13[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_14[0x3500]; // +0x6b8
    uint64_t f_3bb8; // +0x3bb8
    uint8_t pad_15[0x150]; // +0x3bc0
    uint64_t f_3d10; // +0x3d10
    uint64_t f_3d18; // +0x3d18
    uint64_t f_3d20; // +0x3d20
};

// Functions
constexpr uint32_t fn_34bf4e0 = 0x34bf4e0u; // size=9433 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 03 00 00 66 44 0F 7F 84 24 C0 03 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_frontline
