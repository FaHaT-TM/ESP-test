#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\anomaly\indicator.rs
namespace stalzoner_sdk::sr_client_features_anomaly_indicator {

struct FeaturesAnomalyIndicator {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    double f_30; // +0x30
    double f_38; // +0x38
    uint64_t f_40; // +0x40
    float f_48; // +0x48
    float f_4c; // +0x4c
    float f_50; // +0x50
    vec128 f_54; // +0x54
    uint8_t pad_02[0xf4]; // +0x64
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_03[0x8]; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_04[0x18]; // +0x180
    vec128 f_198; // +0x198
    float f_1a8; // +0x1a8
    uint8_t pad_05[0xc]; // +0x1ac
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    double f_1c8; // +0x1c8
    uint32_t f_1d0; // +0x1d0
    uint32_t f_1d4; // +0x1d4
    float f_1d8; // +0x1d8
    uint8_t pad_06[0x1fc]; // +0x1dc
    vec128 f_3d8; // +0x3d8
    vec128 f_3e8; // +0x3e8
    vec128 f_3f8; // +0x3f8
    vec128 f_408; // +0x408
    uint8_t pad_07[0xfc]; // +0x418
    uint32_t f_514; // +0x514
};

// Functions
constexpr uint32_t fn_18f3440 = 0x18f3440u; // size=7333 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 44 0F 29 BC 24 B0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_1ae7d50 = 0x1ae7d50u; // size=3726 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC D0 01 00 00 44 0F 29 94 24 C0 01 00 00 44 0F 29 8C 24
constexpr uint32_t fn_1bc7460 = 0x1bc7460u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_anomaly_indicator
