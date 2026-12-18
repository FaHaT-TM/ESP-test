#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\operations\model.rs
namespace stalzoner_sdk::sr_client_features_operations_model {

struct FeaturesOperationsModel {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_02[0x18]; // +0x80
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x18]; // +0xa8
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x2c]; // +0xd0
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint32_t f_110; // +0x110
    uint8_t pad_05[0x1c]; // +0x114
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_06[0x70]; // +0x140
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_07[0x90]; // +0x1c0
    uint64_t f_250; // +0x250
    uint8_t pad_08[0x10]; // +0x258
    vec128 f_268; // +0x268
    vec128 f_278; // +0x278
    uint8_t pad_09[0x30]; // +0x288
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_10[0xe0]; // +0x2c8
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_11[0x34d8]; // +0x3b0
    uint64_t f_3888; // +0x3888
    uint64_t f_3890; // +0x3890
    uint8_t pad_12[0x18]; // +0x3898
    uint64_t f_38b0; // +0x38b0
};

// Functions
constexpr uint32_t fn_11b4a60 = 0x11b4a60u; // size=10045 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 04 00 00 66 44 0F 7F 84 24 90 04 00 00 66 0F 7F
constexpr uint32_t fn_27e6f00 = 0x27e6f00u; // size=12962 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? FA 4E B2 01 48 29 C4 66 44 0F 7F 94 24 D0
constexpr uint32_t fn_27ea1b0 = 0x27ea1b0u; // size=800 AOB: 56 57 53 48 81 EC 80 02 00 00 80 3A 00 74 0B 48 81 C4 80 02 00 00 5B 5F 5E C3 8B 42 04 3D 3C 00

} // namespace stalzoner_sdk::sr_client_features_operations_model
