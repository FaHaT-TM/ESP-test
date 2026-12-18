#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settlement\host.rs
namespace stalzoner_sdk::sr_client_screens_settlement_host {

struct ScreensSettlementHost {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    double f_4; // +0x4
    float f_c; // +0xc
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x20]; // +0xb0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x10]; // +0xe0
    float f_f0; // +0xf0
    float f_f4; // +0xf4
    float f_f8; // +0xf8
    float f_fc; // +0xfc
    uint8_t pad_06[0xb0]; // +0x100
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_07[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_08[0x74]; // +0x1d8
    uint32_t f_24c; // +0x24c
    uint8_t pad_09[0x20]; // +0x250
    float f_270; // +0x270
    float f_274; // +0x274
    uint8_t pad_10[0x1c]; // +0x278
    double f_294; // +0x294
    float f_29c; // +0x29c
    uint8_t pad_11[0x8]; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_12[0x30]; // +0x2b8
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_13[0x1]; // +0x2f8
    uint8_t f_2f9; // +0x2f9
    uint8_t pad_14[0xae]; // +0x2fa
    vec128 f_3a8; // +0x3a8
    uint8_t pad_15[0x8]; // +0x3b8
    vec128 f_3c0; // +0x3c0
    uint64_t f_3d0; // +0x3d0
    vec128 f_3d8; // +0x3d8
    uint8_t pad_16[0x8]; // +0x3e8
    vec128 f_3f0; // +0x3f0
    uint8_t pad_17[0x8]; // +0x400
    vec128 f_408; // +0x408
    uint8_t pad_18[0x8]; // +0x418
    vec128 f_420; // +0x420
    uint8_t pad_19[0x8]; // +0x430
    vec128 f_438; // +0x438
    uint8_t pad_20[0x8]; // +0x448
    vec128 f_450; // +0x450
    uint8_t pad_21[0x8]; // +0x460
    vec128 f_468; // +0x468
    uint8_t pad_22[0x8]; // +0x478
    vec128 f_480; // +0x480
    uint8_t pad_23[0x8]; // +0x490
    vec128 f_498; // +0x498
    uint8_t pad_24[0x8]; // +0x4a8
    vec128 f_4b0; // +0x4b0
    uint64_t f_4c0; // +0x4c0
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint64_t f_4e0; // +0x4e0
    vec128 f_4e8; // +0x4e8
    uint64_t f_4f8; // +0x4f8
    vec128 f_500; // +0x500
    uint64_t f_510; // +0x510
    uint8_t pad_25[0x8]; // +0x518
    uint64_t f_520; // +0x520
    uint64_t f_528; // +0x528
    uint64_t f_530; // +0x530
    uint64_t f_538; // +0x538
    uint64_t f_540; // +0x540
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint64_t f_558; // +0x558
    uint64_t f_560; // +0x560
    vec128 f_568; // +0x568
    uint64_t f_578; // +0x578
    vec128 f_580; // +0x580
    uint64_t f_590; // +0x590
    vec128 f_598; // +0x598
    uint64_t f_5a8; // +0x5a8
    vec128 f_5b0; // +0x5b0
    vec128 f_5c0; // +0x5c0
    uint64_t f_5d0; // +0x5d0
    uint8_t pad_26[0x8]; // +0x5d8
    vec128 f_5e0; // +0x5e0
    vec128 f_5f0; // +0x5f0
    uint64_t f_600; // +0x600
    uint8_t pad_27[0x8]; // +0x608
    vec128 f_610; // +0x610
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint8_t pad_28[0x8]; // +0x630
    uint64_t f_638; // +0x638
    uint64_t f_640; // +0x640
    uint64_t f_648; // +0x648
    uint64_t f_650; // +0x650
    uint64_t f_658; // +0x658
    uint32_t f_660; // +0x660
    uint32_t f_664; // +0x664
    double f_668; // +0x668
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t f_688; // +0x688
    uint8_t pad_29[0x4]; // +0x689
    uint8_t f_68d; // +0x68d
    uint8_t pad_30[0xa92]; // +0x68e
    uint32_t f_1120; // +0x1120
    double f_1124; // +0x1124
    uint8_t pad_31[0x1c84]; // +0x112c
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1cac6b0 = 0x1cac6b0u; // size=5840 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 0F 29 BC 24 30 03 00 00 0F 29 B4 24 20
constexpr uint32_t fn_1cadd80 = 0x1cadd80u; // size=494 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 B8 FF FF FF FF FF FF FF 7F 49 39 40 10 0F 83 BD
constexpr uint32_t fn_1f13ea0 = 0x1f13ea0u; // size=1669 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 00 00 00 0F 29 7C 24 70 0F 29 74 24 60 4C 89 C6 48 89 CF
constexpr uint32_t fn_1f14790 = 0x1f14790u; // size=1732 AOB: 56 57 53 48 81 EC C0 00 00 00 44 0F B6 02 B0 01 49 83 F8 04 0F 87 ?? ?? ?? ?? 4C 8D 0D E3 46 8D
constexpr uint32_t fn_1f14e60 = 0x1f14e60u; // size=46 AOB: 48 83 EC 28 48 8B 81 40 06 00 00 48 83 78 10 00 75 0E 66 C7 80 FA 02 00 00 01 00 48 83 C4 28 C3
constexpr uint32_t fn_1f14e90 = 0x1f14e90u; // size=56 AOB: 48 83 EC 28 48 8B 81 40 06 00 00 48 83 78 10 00 75 18 66 C7 80 FA 02 00 00 00 01 48 63 CA 48 89
constexpr uint32_t fn_1f14ed0 = 0x1f14ed0u; // size=393 AOB: 56 48 83 EC 30 48 B8 FF FF FF FF FF FF FF 7F 44 0F B6 15 2D 33 EC 02 89 91 80 06 00 00 44 89 81

} // namespace stalzoner_sdk::sr_client_screens_settlement_host
