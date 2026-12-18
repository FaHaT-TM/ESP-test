#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world_view\slice.rs
namespace stalzoner_sdk::sr_client_world_view_slice {

struct WorldViewSlice {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    float f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint32_t f_10; // +0x10
    uint8_t pad_03[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint8_t pad_04[0x18]; // +0x20
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    float f_58; // +0x58
    uint8_t pad_05[0x4]; // +0x5c
    uint64_t f_60; // +0x60
    uint8_t pad_06[0x30]; // +0x68
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_07[0x30]; // +0xa8
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    uint8_t pad_08[0xa0]; // +0xf0
    uint32_t f_190; // +0x190
    uint8_t pad_09[0x9c]; // +0x194
    float f_230; // +0x230
    uint8_t pad_10[0x1a4]; // +0x234
    vec128 f_3d8; // +0x3d8
    vec128 f_3e8; // +0x3e8
    uint8_t pad_11[0x10]; // +0x3f8
    vec128 f_408; // +0x408
    uint8_t pad_12[0x218]; // +0x418
    vec128 f_630; // +0x630
    uint8_t pad_13[0x470]; // +0x640
    uint64_t f_ab0; // +0xab0
    uint8_t pad_14[0xc]; // +0xab8
    uint32_t f_ac4; // +0xac4
    uint8_t pad_15[0x314]; // +0xac8
    vec128 f_ddc; // +0xddc
    uint8_t pad_16[0x4]; // +0xdec
    vec128 f_df0; // +0xdf0
    uint8_t pad_17[0x7c8]; // +0xe00
    uint64_t f_15c8; // +0x15c8
    uint64_t f_15d0; // +0x15d0
    uint8_t pad_18[0x730]; // +0x15d8
    uint32_t f_1d08; // +0x1d08
    uint8_t pad_19[0x1f1c]; // +0x1d0c
    uint64_t f_3c28; // +0x3c28
    uint64_t f_3c30; // +0x3c30
};

// Functions
constexpr uint32_t fn_1138910 = 0x1138910u; // size=7897 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 29 84 24 D0 03 00 00 0F 29 BC

} // namespace stalzoner_sdk::sr_client_world_view_slice
