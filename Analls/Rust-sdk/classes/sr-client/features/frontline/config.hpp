#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\frontline\config.rs
namespace stalzoner_sdk::sr_client_features_frontline_config {

struct FeaturesFrontlineConfig {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x1c]; // +0x1c
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_03[0xc]; // +0x4c
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint8_t pad_04[0xc]; // +0x6c
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_05[0xc]; // +0x8c
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint32_t f_a8; // +0xa8
    uint8_t pad_06[0x24]; // +0xac
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
};

// Functions
constexpr uint32_t fn_3320fa0 = 0x3320fa0u; // size=3949 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 44 0F 29 9C 24 F0 00 00 00 44 0F 29 94
constexpr uint32_t fn_3322060 = 0x3322060u; // size=2377 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4C 89 4C 24 30 4C 89 C6 48 89 D7 49 89 CD 48 83

} // namespace stalzoner_sdk::sr_client_features_frontline_config
