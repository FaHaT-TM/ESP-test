#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\effects.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_effects {

struct DevtoolsBridgeEffects {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    uint32_t f_64; // +0x64
    uint8_t pad_01[0x18]; // +0x68
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_02[0x28]; // +0xb0
    uint64_t f_d8; // +0xd8
    uint32_t f_e0; // +0xe0
    uint8_t pad_03[0x4]; // +0xe4
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_04[0x2c]; // +0xf4
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_05[0x28]; // +0x140
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_06[0x28]; // +0x188
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_07[0x28]; // +0x1d0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
};

// Functions
constexpr uint32_t fn_29209e0 = 0x29209e0u; // size=6661 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 44 0F 29 AC 24 C0 02 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_devtools_bridge_effects
