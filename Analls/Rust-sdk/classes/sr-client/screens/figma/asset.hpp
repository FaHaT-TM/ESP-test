#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\figma\asset.rs
namespace stalzoner_sdk::sr_client_screens_figma_asset {

struct ScreensFigmaAsset {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    double f_70; // +0x70
    double f_78; // +0x78
    uint8_t pad_03[0x8]; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_05[0x20]; // +0xb0
    uint64_t f_d0; // +0xd0
    double f_d8; // +0xd8
    uint8_t pad_06[0x140]; // +0xe0
    uint64_t f_220; // +0x220
    uint8_t pad_07[0x10]; // +0x228
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_08[0xb0]; // +0x248
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_09[0x4a8]; // +0x310
    uint64_t f_7b8; // +0x7b8
    uint64_t f_7c0; // +0x7c0
    uint8_t pad_10[0x8]; // +0x7c8
    uint64_t f_7d0; // +0x7d0
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_11[0x8]; // +0x7e0
    uint64_t f_7e8; // +0x7e8
    uint64_t f_7f0; // +0x7f0
    uint8_t pad_12[0x4]; // +0x7f8
    float f_7fc; // +0x7fc
    double f_800; // +0x800
    uint32_t f_808; // +0x808
    uint32_t f_80c; // +0x80c
    uint64_t f_810; // +0x810
    uint8_t pad_13[0xa0c]; // +0x818
    double f_1224; // +0x1224
    float f_122c; // +0x122c
};

// Functions
constexpr uint32_t fn_c15490 = 0xc15490u; // size=2188 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_c15d20 = 0xc15d20u; // size=9163 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 66 44 0F 29 BC 24 90 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_figma_asset
