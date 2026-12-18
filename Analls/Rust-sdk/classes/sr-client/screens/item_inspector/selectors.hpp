#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\selectors.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_selectors {

struct ScreensItemInspectorSelectors {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x5
    uint8_t f_7; // +0x7
    uint32_t f_8; // +0x8
    uint32_t f_c; // +0xc
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    float f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x30]; // +0x40
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_05[0xc]; // +0x8c
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_06[0x188]; // +0xb0
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_07[0x28]; // +0x250
    uint32_t f_278; // +0x278
    uint8_t pad_08[0x4]; // +0x27c
    uint64_t f_280; // +0x280
    uint8_t pad_09[0x8]; // +0x288
    vec128 f_290; // +0x290
    uint8_t pad_10[0x30]; // +0x2a0
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_11[0x38]; // +0x2d8
    uint8_t f_310; // +0x310
    uint8_t pad_12[0x377]; // +0x311
    uint64_t f_688; // +0x688
    uint8_t pad_13[0x20]; // +0x690
    uint32_t f_6b0; // +0x6b0
    uint8_t pad_14[0x1c]; // +0x6b4
    vec128 f_6d0; // +0x6d0
    uint64_t f_6e0; // +0x6e0
    uint64_t f_6e8; // +0x6e8
    vec128 f_6f0; // +0x6f0
    uint64_t f_700; // +0x700
    uint32_t f_708; // +0x708
    float f_70c; // +0x70c
    uint8_t pad_15[0x20]; // +0x710
    uint64_t f_730; // +0x730
    uint64_t f_738; // +0x738
    uint8_t pad_16[0x8]; // +0x740
    uint64_t f_748; // +0x748
    uint64_t f_750; // +0x750
    uint64_t f_758; // +0x758
    uint64_t f_760; // +0x760
    uint64_t f_768; // +0x768
    uint8_t pad_17[0x8]; // +0x770
    uint64_t f_778; // +0x778
    uint64_t f_780; // +0x780
    uint8_t pad_18[0x8]; // +0x788
    uint64_t f_790; // +0x790
    uint64_t f_798; // +0x798
    uint8_t pad_19[0x18]; // +0x7a0
    uint32_t f_7b8; // +0x7b8
    uint32_t f_7bc; // +0x7bc
    uint32_t f_7c0; // +0x7c0
    uint32_t f_7c4; // +0x7c4
    uint64_t f_7c8; // +0x7c8
    uint8_t f_7d0; // +0x7d0
    uint8_t pad_20[0x3]; // +0x7d1
    uint32_t f_7d4; // +0x7d4
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_21[0x10]; // +0x7e0
    uint32_t f_7f0; // +0x7f0
    uint32_t f_7f4; // +0x7f4
    uint32_t f_7f8; // +0x7f8
    uint32_t f_7fc; // +0x7fc
    uint8_t pad_22[0x10]; // +0x800
    uint32_t f_810; // +0x810
    uint32_t f_814; // +0x814
    uint8_t pad_23[0x21]; // +0x818
    uint8_t f_839; // +0x839
    uint8_t pad_24[0x2]; // +0x83a
    uint32_t f_83c; // +0x83c
    uint32_t f_840; // +0x840
    uint32_t f_844; // +0x844
    uint8_t pad_25[0x6]; // +0x848
    uint8_t f_84e; // +0x84e
    uint8_t f_84f; // +0x84f
    uint8_t pad_26[0x1bd0]; // +0x850
    uint64_t f_2420; // +0x2420
};

// Functions
constexpr uint32_t fn_13f5b40 = 0x13f5b40u; // size=4168 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 70 10 00
constexpr uint32_t fn_147b020 = 0x147b020u; // size=10381 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0A 00 00 0F 29 BC 24 50 0A 00 00 66 0F 7F B4 24
constexpr uint32_t fn_14f5070 = 0x14f5070u; // size=11865 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 22 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 40 22 00
constexpr uint32_t fn_14f8330 = 0x14f8330u; // size=931 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B 30 89 F0 83 E8 ?? ?? ?? ?? 00 00

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_selectors
