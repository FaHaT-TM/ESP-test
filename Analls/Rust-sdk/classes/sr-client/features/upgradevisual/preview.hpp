#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\upgradevisual\preview.rs
namespace stalzoner_sdk::sr_client_features_upgradevisual_preview {

struct FeaturesUpgradevisualPreview {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x28]; // +0x30
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x7c]; // +0x68
    uint32_t f_e4; // +0xe4
};

// Functions
constexpr uint32_t fn_33c8680 = 0x33c8680u; // size=2322 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 48 89 54 24 28 48 89 CE 48 83 79 60 00

} // namespace stalzoner_sdk::sr_client_features_upgradevisual_preview
