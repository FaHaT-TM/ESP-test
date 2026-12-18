#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\calldown\config.rs
namespace stalzoner_sdk::sr_client_features_calldown_config {

struct FeaturesCalldownConfig {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint8_t pad_03[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    uint8_t pad_04[0x10]; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    uint64_t f_e0; // +0xe0
};

// Functions
constexpr uint32_t fn_30fa680 = 0x30fa680u; // size=24482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 08 00 00 44 0F 29 AC 24 40 08 00 00 66 44 0F 7F

} // namespace stalzoner_sdk::sr_client_features_calldown_config
