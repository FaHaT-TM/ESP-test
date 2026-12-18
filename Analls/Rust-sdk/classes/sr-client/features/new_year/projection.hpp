#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\new_year\projection.rs
namespace stalzoner_sdk::sr_client_features_new_year_projection {

struct FeaturesNewYearProjection {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x2]; // +0x4
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint8_t pad_03[0x10]; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_04[0x48]; // +0x38
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x68]; // +0x88
    uint32_t f_f0; // +0xf0
    uint8_t pad_06[0x4]; // +0xf4
    uint64_t f_f8; // +0xf8
    uint8_t pad_07[0x1e0]; // +0x100
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
};

// Functions
constexpr uint32_t fn_108ee00 = 0x108ee00u; // size=4644 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 8C 24 40 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_new_year_projection
