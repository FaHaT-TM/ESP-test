#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_edit.rs
namespace stalzoner_sdk::sr_client_screens_hideout_edit {

struct ScreensHideoutEdit {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0xb
    vec128 f_c; // +0xc
    uint32_t f_1c; // +0x1c
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x8]; // +0x80
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_04[0x8]; // +0xd8
    double f_e0; // +0xe0
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_05[0x8]; // +0x118
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint8_t pad_06[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint32_t f_148; // +0x148
    uint8_t pad_07[0xc]; // +0x14c
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_08[0x15]; // +0x198
    vec128 f_1ad; // +0x1ad
    uint8_t pad_09[0xb]; // +0x1bd
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_10[0xc]; // +0x1d0
    vec128 f_1dc; // +0x1dc
    uint32_t f_1ec; // +0x1ec
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_11[0x5]; // +0x1f8
    vec128 f_1fd; // +0x1fd
    uint8_t pad_12[0x3b]; // +0x20d
    uint64_t f_248; // +0x248
    uint8_t pad_13[0xa0]; // +0x250
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_14[0x8]; // +0x300
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint64_t f_320; // +0x320
    uint8_t pad_15[0x170]; // +0x328
    vec128 f_498; // +0x498
    vec128 f_4a8; // +0x4a8
    vec128 f_4b8; // +0x4b8
    uint8_t pad_16[0x4c]; // +0x4c8
    uint32_t f_514; // +0x514
    uint8_t pad_17[0x10]; // +0x518
    uint64_t f_528; // +0x528
    uint64_t f_530; // +0x530
    uint8_t pad_18[0x88]; // +0x538
    uint64_t f_5c0; // +0x5c0
    uint8_t pad_19[0x20]; // +0x5c8
    uint64_t f_5e8; // +0x5e8
    uint32_t f_5f0; // +0x5f0
    uint8_t pad_20[0x24]; // +0x5f4
    uint64_t f_618; // +0x618
    uint64_t f_620; // +0x620
    uint8_t pad_21[0x8]; // +0x628
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint8_t pad_22[0x8]; // +0x640
    uint64_t f_648; // +0x648
    uint64_t f_650; // +0x650
    uint8_t pad_23[0x8]; // +0x658
    uint64_t f_660; // +0x660
    uint64_t f_668; // +0x668
    uint8_t pad_24[0x8]; // +0x670
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_25[0x20]; // +0x688
    vec128 f_6a8; // +0x6a8
    uint8_t pad_26[0x20]; // +0x6b8
    uint64_t f_6d8; // +0x6d8
    uint64_t f_6e0; // +0x6e0
    uint8_t pad_27[0x8]; // +0x6e8
    uint64_t f_6f0; // +0x6f0
    uint64_t f_6f8; // +0x6f8
    uint8_t pad_28[0x38]; // +0x700
    uint64_t f_738; // +0x738
    uint8_t pad_29[0x10]; // +0x740
    uint64_t f_750; // +0x750
    uint64_t f_758; // +0x758
    uint64_t f_760; // +0x760
    uint8_t pad_30[0x68]; // +0x768
    uint64_t f_7d0; // +0x7d0
    uint8_t pad_31[0x8]; // +0x7d8
    uint64_t f_7e0; // +0x7e0
    uint64_t f_7e8; // +0x7e8
    uint8_t pad_32[0x8]; // +0x7f0
    uint64_t f_7f8; // +0x7f8
    uint64_t f_800; // +0x800
    uint8_t pad_33[0x40]; // +0x808
    uint64_t f_848; // +0x848
    uint64_t f_850; // +0x850
    uint8_t pad_34[0x2f8]; // +0x858
    uint32_t f_b50; // +0xb50
    uint32_t f_b54; // +0xb54
    uint8_t pad_35[0x8]; // +0xb58
    double f_b60; // +0xb60
    double f_b68; // +0xb68
    uint64_t f_b70; // +0xb70
    uint8_t pad_36[0x10]; // +0xb78
    uint64_t f_b88; // +0xb88
    uint32_t f_b90; // +0xb90
    uint64_t f_b94; // +0xb94
    uint32_t f_b9c; // +0xb9c
    uint8_t pad_37[0x88]; // +0xba0
    uint64_t f_c28; // +0xc28
    uint64_t f_c30; // +0xc30
    uint8_t pad_38[0x70]; // +0xc38
    uint64_t f_ca8; // +0xca8
    uint64_t f_cb0; // +0xcb0
    uint8_t pad_39[0x10f0]; // +0xcb8
    uint64_t f_1da8; // +0x1da8
    uint8_t pad_40[0x710]; // +0x1db0
    uint64_t f_24c0; // +0x24c0
    uint64_t f_24c8; // +0x24c8
    uint8_t pad_41[0x10]; // +0x24d0
    uint64_t f_24e0; // +0x24e0
    uint8_t pad_42[0x8]; // +0x24e8
    float f_24f0; // +0x24f0
    uint8_t pad_43[0x24]; // +0x24f4
    uint64_t f_2518; // +0x2518
    uint8_t pad_44[0x118]; // +0x2520
    uint64_t f_2638; // +0x2638
    uint64_t f_2640; // +0x2640
    uint8_t pad_45[0xd8]; // +0x2648
    uint64_t f_2720; // +0x2720
    uint8_t pad_46[0x3c]; // +0x2728
    uint32_t f_2764; // +0x2764
    uint8_t pad_47[0xb8]; // +0x2768
    uint64_t f_2820; // +0x2820
    uint64_t f_2828; // +0x2828
    uint8_t pad_48[0x8]; // +0x2830
    uint64_t f_2838; // +0x2838
    uint8_t pad_49[0x70]; // +0x2840
    uint64_t f_28b0; // +0x28b0
    uint64_t f_28b8; // +0x28b8
    uint8_t pad_50[0x11c]; // +0x28c0
    uint32_t f_29dc; // +0x29dc
    uint8_t pad_51[0x3d0]; // +0x29e0
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_52[0x428]; // +0x2db8
    uint64_t f_31e0; // +0x31e0
};

// Functions
constexpr uint32_t fn_1b1d3f0 = 0x1b1d3f0u; // size=1172 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 CE 4C 89 C3 66
constexpr uint32_t fn_202dbf0 = 0x202dbf0u; // size=2796 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 89 CF 44 89 C5 48
constexpr uint32_t fn_202e6e0 = 0x202e6e0u; // size=1316 AOB: 41 57 41 56 56 57 53 48 81 EC A0 09 00 00 0F 29 BC 24 90 09 00 00 0F 29 B4 24 80 09 00 00 44 89
constexpr uint32_t fn_202f3f0 = 0x202f3f0u; // size=551 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 60 02 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_204fca0 = 0x204fca0u; // size=5115 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 A0 1C
constexpr uint32_t fn_20510a0 = 0x20510a0u; // size=2807 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 5A AD 2B 02 48 29 C4 0F 29 B4 24 D0 17 00
constexpr uint32_t fn_2051e70 = 0x2051e70u; // size=20698 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 52 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 C0 52
constexpr uint32_t fn_2057fa0 = 0x2057fa0u; // size=14553 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 5A 3E 2B 02 48 29 C4 66 44 0F 7F 84 24 D0
constexpr uint32_t fn_205b880 = 0x205b880u; // size=2998 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0B 00 00 4C 89 C3 48 89 D7 49 89 CD 49 83 B8 20
constexpr uint32_t fn_205c440 = 0x205c440u; // size=8395 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? BA F9 2A 02 48 29 C4 44 0F 29 8C 24 D0 1E
constexpr uint32_t fn_205e510 = 0x205e510u; // size=8220 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 00 1D
constexpr uint32_t fn_2060530 = 0x2060530u; // size=1025 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC F0 0A 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 4C 8D A4
constexpr uint32_t fn_20c3070 = 0x20c3070u; // size=612 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 44 24 70 66 0F 7F 7C 24 60
constexpr uint32_t fn_20c4a70 = 0x20c4a70u; // size=7898 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 66 44 0F 7F 84 24 F0 02 00 00 66 0F 7F
constexpr uint32_t fn_20c6950 = 0x20c6950u; // size=724 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 44 24 70 66 0F 7F 7C 24 60
constexpr uint32_t fn_20c6c30 = 0x20c6c30u; // size=731 AOB: 41 56 56 57 53 48 81 EC 88 02 00 00 89 54 24 68 48 83 B9 D0 05 00 00 00 0F 84 ?? ?? ?? ?? 89 D7
constexpr uint32_t fn_20c9ea0 = 0x20c9ea0u; // size=928 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 66 44 0F 7F 84 24 10 01 00 00 66 0F 7F
constexpr uint32_t fn_21d7220 = 0x21d7220u; // size=361 AOB: 41 56 56 57 55 53 48 83 EC 20 80 B9 2A 08 00 00 F6 75 79 48 89 CE 48 8B 81 50 07 00 00 48 B9 FF
constexpr uint32_t fn_21d7390 = 0x21d7390u; // size=879 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F B6 81 2A 08 00 00 0F B6 02 83 F8
constexpr uint32_t fn_21d7700 = 0x21d7700u; // size=15037 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 38 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 38 00
constexpr uint32_t fn_21db1c0 = 0x21db1c0u; // size=452 AOB: 41 56 56 57 53 48 81 EC 88 00 00 00 44 8B 4A 18 4D 39 48 20 0F 86 ?? ?? ?? ?? 49 8B 40 18 4D 69
constexpr uint32_t fn_21db390 = 0x21db390u; // size=279 AOB: 56 57 48 83 EC 28 80 3A 04 75 40 31 C0 83 7A 0C 01 75 3A 80 7A 01 00 74 34 80 7A 02 00 75 2E 80
constexpr uint32_t fn_221df10 = 0x221df10u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 67 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_221dfc0 = 0x221dfc0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_hideout_edit
