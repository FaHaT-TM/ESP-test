#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook\comparison\content.rs
namespace stalzoner_sdk::sr_client_screens_handbook_comparison_content {

struct ScreensHandbookComparisonContent {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_01[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x5d]; // +0x58
    vec128 f_b5; // +0xb5
    vec128 f_c5; // +0xc5
    vec128 f_d5; // +0xd5
    vec128 f_e5; // +0xe5
    uint8_t pad_03[0x73b]; // +0xf5
    uint64_t f_830; // +0x830
    uint64_t f_838; // +0x838
    uint8_t pad_04[0x2550]; // +0x840
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_316b560 = 0x316b560u; // size=33254 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 3F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 40 3F

} // namespace stalzoner_sdk::sr_client_screens_handbook_comparison_content
