#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\scanner\fpui_low.rs
namespace stalzoner_sdk::sr_client_screens_scanner_fpui_low {

struct ScreensScannerFpuiLow {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint8_t pad_03[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_06[0x10]; // +0xf8
    uint64_t f_108; // +0x108
    uint8_t pad_07[0x24]; // +0x110
    vec128 f_134; // +0x134
    uint32_t f_144; // +0x144
    uint64_t f_148; // +0x148
    uint8_t pad_08[0x128]; // +0x150
    float f_278; // +0x278
    uint8_t pad_09[0x44]; // +0x27c
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_10[0x58]; // +0x2d0
    double f_328; // +0x328
    uint8_t pad_11[0x28]; // +0x330
    double f_358; // +0x358
    uint8_t pad_12[0x10]; // +0x360
    float f_370; // +0x370
    uint8_t pad_13[0x10]; // +0x374
    float f_384; // +0x384
    uint8_t pad_14[0x2a8]; // +0x388
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    vec128 f_640; // +0x640
    double f_650; // +0x650
    double f_658; // +0x658
    uint8_t pad_15[0x10]; // +0x660
    uint64_t f_670; // +0x670
    vec128 f_678; // +0x678
    uint64_t f_688; // +0x688
    uint64_t f_690; // +0x690
    double f_698; // +0x698
    uint8_t f_6a0; // +0x6a0
    uint8_t pad_16[0x7]; // +0x6a1
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint64_t f_6b8; // +0x6b8
    vec128 f_6c0; // +0x6c0
    uint64_t f_6d0; // +0x6d0
    uint64_t f_6d8; // +0x6d8
    uint32_t f_6e0; // +0x6e0
    uint8_t pad_17[0xc]; // +0x6e4
    vec128 f_6f0; // +0x6f0
    vec128 f_700; // +0x700
    uint32_t f_710; // +0x710
    uint8_t pad_18[0x4]; // +0x714
    uint64_t f_718; // +0x718
    uint8_t f_720; // +0x720
    uint8_t f_721; // +0x721
    uint8_t pad_19[0x268e]; // +0x722
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_266f200 = 0x266f200u; // size=2480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0B 00 00 48 89 CD 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_266fbb0 = 0x266fbb0u; // size=1636 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0D 00 00 49 89 CD 48 8B B2 A8 06 00 00 48 8B 46
constexpr uint32_t fn_2670220 = 0x2670220u; // size=2024 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4D 89 CF 4C 89 C7 48 89 D3 48 89 CE 48
constexpr uint32_t fn_2846430 = 0x2846430u; // size=17109 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 3B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 10
constexpr uint32_t fn_284b910 = 0x284b910u; // size=3323 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 48 89 CE 0F B6

} // namespace stalzoner_sdk::sr_client_screens_scanner_fpui_low
