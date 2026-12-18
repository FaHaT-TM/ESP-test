#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\worldborder\debug.rs
namespace stalzoner_sdk::sr_client_features_worldborder_debug {

struct FeaturesWorldborderDebug {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    vec128 f_4; // +0x4
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    float f_68; // +0x68
    uint8_t pad_03[0xc]; // +0x6c
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x58]; // +0x80
    vec128 f_d8; // +0xd8
    double f_e8; // +0xe8
    uint8_t pad_05[0x30]; // +0xf0
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_06[0x8]; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_07[0x8b8]; // +0x158
    uint64_t f_a10; // +0xa10
    uint64_t f_a18; // +0xa18
    uint8_t pad_08[0x528]; // +0xa20
    double f_f48; // +0xf48
    uint8_t pad_09[0x8]; // +0xf50
    double f_f58; // +0xf58
};

// Functions
constexpr uint32_t fn_18a9a80 = 0x18a9a80u; // size=6089 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 44 0F 29 BC 24 20 03 00 00 44 0F 29 B4
constexpr uint32_t fn_1af7db0 = 0x1af7db0u; // size=2491 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 66 44 0F 29 BC 24 C0 01 00 00 66 44 0F
constexpr uint32_t fn_1bc7040 = 0x1bc7040u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 51 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_worldborder_debug
