#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dmz\hud.rs
namespace stalzoner_sdk::sr_client_screens_dmz_hud {

struct ScreensDmzHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint32_t f_30; // +0x30
    uint8_t pad_01[0x14]; // +0x34
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x18]; // +0x60
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x10]; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x9c]; // +0xa0
    float f_13c; // +0x13c
    uint8_t pad_06[0x88]; // +0x140
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_07[0x160]; // +0x1d8
    uint64_t f_338; // +0x338
    uint8_t pad_08[0xf0]; // +0x340
    uint64_t f_430; // +0x430
    uint8_t pad_09[0x28]; // +0x438
    uint64_t f_460; // +0x460
    uint8_t pad_10[0x18]; // +0x468
    uint32_t f_480; // +0x480
    uint8_t pad_11[0x2c]; // +0x484
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_12[0x70]; // +0x4b8
    uint64_t f_528; // +0x528
    uint64_t f_530; // +0x530
    uint32_t f_538; // +0x538
    uint8_t f_53c; // +0x53c
    uint8_t pad_13[0x1]; // +0x53d
    uint32_t f_53e; // +0x53e
    uint8_t pad_14[0x6]; // +0x542
    uint64_t f_548; // +0x548
    uint32_t f_550; // +0x550
    uint8_t f_554; // +0x554
    uint8_t pad_15[0x3]; // +0x555
    uint64_t f_558; // +0x558
    uint64_t f_560; // +0x560
    uint8_t pad_16[0x2]; // +0x568
    uint32_t f_56a; // +0x56a
    uint8_t pad_17[0x2]; // +0x56e
    uint8_t f_570; // +0x570
    uint8_t pad_18[0xaf]; // +0x571
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint8_t pad_19[0x8]; // +0x638
    uint64_t f_640; // +0x640
    uint8_t pad_20[0x10]; // +0x648
    uint64_t f_658; // +0x658
    uint8_t pad_21[0x8]; // +0x660
    uint64_t f_668; // +0x668
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
    uint8_t pad_22[0x8]; // +0x680
    uint64_t f_688; // +0x688
    uint64_t f_690; // +0x690
    vec128 f_698; // +0x698
    uint64_t f_6a8; // +0x6a8
    uint8_t pad_23[0x20]; // +0x6b0
    uint64_t f_6d0; // +0x6d0
    uint64_t f_6d8; // +0x6d8
    uint8_t pad_24[0x8]; // +0x6e0
    uint64_t f_6e8; // +0x6e8
    uint64_t f_6f0; // +0x6f0
    uint8_t pad_25[0x8]; // +0x6f8
    uint64_t f_700; // +0x700
    uint64_t f_708; // +0x708
    uint64_t f_710; // +0x710
    uint64_t f_718; // +0x718
    uint64_t f_720; // +0x720
    uint64_t f_728; // +0x728
    uint64_t f_730; // +0x730
    uint8_t f_738; // +0x738
    uint8_t pad_26[0x1f]; // +0x739
    uint64_t f_758; // +0x758
    uint64_t f_760; // +0x760
    uint8_t pad_27[0x48]; // +0x768
    uint8_t f_7b0; // +0x7b0
    uint8_t pad_28[0x1e3f]; // +0x7b1
    uint64_t f_25f0; // +0x25f0
    uint64_t f_25f8; // +0x25f8
    uint8_t pad_29[0x7b0]; // +0x2600
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_30[0x1108]; // +0x2db8
    uint64_t f_3ec0; // +0x3ec0
};

// Functions
constexpr uint32_t fn_29da840 = 0x29da840u; // size=655 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 4D 8B 38 4D 8B 67 10 48 B8 FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_29daad0 = 0x29daad0u; // size=6608 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 07 00 00 48 89 CF 4C 8B AA C0 3E 00 00 49 8D 5D
constexpr uint32_t fn_29dc4a0 = 0x29dc4a0u; // size=1351 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 48 83 B9 70 07 00 00 00 4C 8B 3A 48 BE

} // namespace stalzoner_sdk::sr_client_screens_dmz_hud
