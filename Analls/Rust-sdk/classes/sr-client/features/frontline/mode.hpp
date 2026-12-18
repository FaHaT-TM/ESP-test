#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\frontline\mode.rs
namespace stalzoner_sdk::sr_client_features_frontline_mode {

struct FeaturesFrontlineMode {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0xc]; // +0x30
    uint32_t f_3c; // +0x3c
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_03[0x1a]; // +0x4c
    uint32_t f_66; // +0x66
    uint8_t pad_04[0x6]; // +0x6a
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    vec128 f_88; // +0x88
    uint8_t pad_05[0x10]; // +0x98
    uint64_t f_a8; // +0xa8
    uint8_t pad_06[0x30]; // +0xb0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_07[0x40]; // +0xf0
    vec128 f_130; // +0x130
    uint64_t f_140; // +0x140
    uint8_t pad_08[0x128]; // +0x148
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_09[0x88]; // +0x290
    uint64_t f_318; // +0x318
    uint8_t pad_10[0x20]; // +0x320
    uint32_t f_340; // +0x340
    uint32_t f_344; // +0x344
    uint32_t f_348; // +0x348
    uint32_t f_34c; // +0x34c
    uint8_t pad_11[0x3880]; // +0x350
    uint64_t f_3bd0; // +0x3bd0
    uint64_t f_3bd8; // +0x3bd8
    uint8_t pad_12[0x8]; // +0x3be0
    uint64_t f_3be8; // +0x3be8
    uint32_t f_3bf0; // +0x3bf0
    uint32_t f_3bf4; // +0x3bf4
    uint8_t pad_13[0x128]; // +0x3bf8
    uint64_t f_3d20; // +0x3d20
};

// Functions
constexpr uint32_t fn_b757c0 = 0xb757c0u; // size=4832 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 66 0F 29 BC 24 50 03 00 00 66 0F 29 B4
constexpr uint32_t fn_c58c80 = 0xc58c80u; // size=2766 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 0F 29 BC 24 40 01 00 00 66 0F 29 B4 24

} // namespace stalzoner_sdk::sr_client_features_frontline_mode
