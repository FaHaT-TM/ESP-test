#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_hud.rs
namespace stalzoner_sdk::sr_client_screens_hideout_hud {

struct ScreensHideoutHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x6c]; // +0x60
    uint32_t f_cc; // +0xcc
    uint8_t pad_04[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x20]; // +0xe0
    vec128 f_100; // +0x100
    uint8_t pad_06[0xb8]; // +0x110
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_07[0x1c0]; // +0x1e8
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_08[0x10]; // +0x3b0
    uint64_t f_3c0; // +0x3c0
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_09[0x8]; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint8_t pad_10[0x8]; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint8_t pad_11[0x8]; // +0x400
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint8_t pad_12[0x8]; // +0x418
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_13[0x8]; // +0x430
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_14[0x4]; // +0x460
    uint32_t f_464; // +0x464
    uint32_t f_468; // +0x468
    uint32_t f_46c; // +0x46c
    uint8_t f_470; // +0x470
    uint8_t pad_15[0x17]; // +0x471
    uint64_t f_488; // +0x488
    uint8_t pad_16[0x60]; // +0x490
    uint64_t f_4f0; // +0x4f0
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_17[0x48]; // +0x500
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint64_t f_558; // +0x558
    uint8_t pad_18[0x10]; // +0x560
    uint64_t f_570; // +0x570
    uint64_t f_578; // +0x578
    uint8_t pad_19[0x8]; // +0x580
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    uint8_t pad_20[0x10]; // +0x598
    uint64_t f_5a8; // +0x5a8
    uint8_t pad_21[0xc]; // +0x5b0
    uint64_t f_5bc; // +0x5bc
    uint8_t pad_22[0x24]; // +0x5c4
    uint64_t f_5e8; // +0x5e8
    uint64_t f_5f0; // +0x5f0
    uint8_t pad_23[0x8]; // +0x5f8
    uint64_t f_600; // +0x600
    uint64_t f_608; // +0x608
    uint8_t pad_24[0x8]; // +0x610
    uint64_t f_618; // +0x618
    uint64_t f_620; // +0x620
    uint8_t pad_25[0x8]; // +0x628
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint8_t pad_26[0x8]; // +0x640
    uint64_t f_648; // +0x648
    uint64_t f_650; // +0x650
    uint8_t pad_27[0x8]; // +0x658
    uint64_t f_660; // +0x660
    uint8_t pad_28[0x10]; // +0x668
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_29[0x10]; // +0x688
    uint64_t f_698; // +0x698
    uint8_t pad_30[0x10]; // +0x6a0
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_31[0x10]; // +0x6b8
    uint64_t f_6c8; // +0x6c8
    uint8_t pad_32[0x10]; // +0x6d0
    uint64_t f_6e0; // +0x6e0
    uint8_t pad_33[0x10]; // +0x6e8
    uint64_t f_6f8; // +0x6f8
    uint8_t pad_34[0x10]; // +0x700
    uint64_t f_710; // +0x710
    uint8_t pad_35[0x10]; // +0x718
    uint64_t f_728; // +0x728
    uint8_t pad_36[0x8]; // +0x730
    uint64_t f_738; // +0x738
    uint64_t f_740; // +0x740
    uint64_t f_748; // +0x748
    uint8_t pad_37[0x4ec]; // +0x750
    uint32_t f_c3c; // +0xc3c
    uint32_t f_c40; // +0xc40
    uint8_t pad_38[0x19c]; // +0xc44
    uint64_t f_de0; // +0xde0
    uint64_t f_de8; // +0xde8
    uint8_t pad_39[0x48]; // +0xdf0
    uint64_t f_e38; // +0xe38
    uint64_t f_e40; // +0xe40
    uint8_t pad_40[0x48]; // +0xe48
    uint64_t f_e90; // +0xe90
    uint64_t f_e98; // +0xe98
    uint8_t pad_41[0x48]; // +0xea0
    uint64_t f_ee8; // +0xee8
    uint32_t f_ef0; // +0xef0
    uint8_t pad_42[0x18f4]; // +0xef4
    uint64_t f_27e8; // +0x27e8
    uint32_t f_27f0; // +0x27f0
    uint8_t pad_43[0x59c]; // +0x27f4
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_44[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_45[0x428]; // +0x2db8
    uint64_t f_31e0; // +0x31e0
};

// Functions
constexpr uint32_t fn_25b6ca0 = 0x25b6ca0u; // size=1888 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0D 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_264d680 = 0x264d680u; // size=2409 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 48 89 D7 48 89 CE 49 8B 00 48 8B 48 10
constexpr uint32_t fn_264e190 = 0x264e190u; // size=3931 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 06 00 00 0F 29 B4 24 70 06 00 00 4D 89 CE 4C 89
constexpr uint32_t fn_28533e0 = 0x28533e0u; // size=4323 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 10 12 00
constexpr uint32_t fn_28ca650 = 0x28ca650u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_hideout_hud
