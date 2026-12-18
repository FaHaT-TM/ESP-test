#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\profile_preview.rs
namespace stalzoner_sdk::sr_client_screens_profile_preview {

struct ScreensProfilePreview {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_03[0x150]; // +0x78
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_04[0x2310]; // +0x1e0
    uint64_t f_24f0; // +0x24f0
    uint64_t f_24f8; // +0x24f8
    uint8_t pad_05[0x7a0]; // +0x2500
    uint64_t f_2ca0; // +0x2ca0
    uint64_t f_2ca8; // +0x2ca8
    uint8_t pad_06[0x4a0]; // +0x2cb0
    vec128 f_3150; // +0x3150
    vec128 f_3160; // +0x3160
    vec128 f_3170; // +0x3170
    vec128 f_3180; // +0x3180
    uint64_t f_3190; // +0x3190
};

// Functions
constexpr uint32_t fn_2e6b630 = 0x2e6b630u; // size=1613 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 48 89 D6 48 8B 02 48 83 E8 ?? ?? ?? ?? 00 00 48 0F 4D
constexpr uint32_t fn_30bc030 = 0x30bc030u; // size=2410 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 A1 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 F0

} // namespace stalzoner_sdk::sr_client_screens_profile_preview
