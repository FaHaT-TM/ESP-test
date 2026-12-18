#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\radio\commands.rs
namespace stalzoner_sdk::sr_client_features_radio_commands {

struct FeaturesRadioCommands {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0xe
    uint8_t f_f; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    vec128 f_a8; // +0xa8
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0x10]; // +0xd8
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0xf8]; // +0xf0
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_05[0x94]; // +0x1f4
    uint32_t f_288; // +0x288
};

// Functions
constexpr uint32_t fn_2c83510 = 0x2c83510u; // size=2999 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 66 44 0F 7F 84 24 C0 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_radio_commands
