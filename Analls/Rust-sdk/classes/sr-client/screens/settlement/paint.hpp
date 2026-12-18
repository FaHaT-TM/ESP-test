#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settlement\paint.rs
namespace stalzoner_sdk::sr_client_screens_settlement_paint {

struct ScreensSettlementPaint {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x4]; // +0x30
    double f_34; // +0x34
    float f_3c; // +0x3c
    float f_40; // +0x40
    float f_44; // +0x44
    uint8_t pad_03[0x58]; // +0x48
    uint64_t f_a0; // +0xa0
    vec128 f_a8; // +0xa8
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    vec128 f_c8; // +0xc8
    uint64_t f_d8; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_04[0x18]; // +0xf0
    vec128 f_108; // +0x108
    vec128 f_118; // +0x118
    uint8_t pad_05[0x18]; // +0x128
    uint64_t f_140; // +0x140
    uint32_t f_148; // +0x148
    float f_14c; // +0x14c
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    uint8_t pad_06[0x20]; // +0x170
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_07[0x128]; // +0x1a0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_08[0x18]; // +0x2d0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_09[0x200]; // +0x2f0
    uint64_t f_4f0; // +0x4f0
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_10[0x8]; // +0x500
    uint64_t f_508; // +0x508
    uint64_t f_510; // +0x510
    vec128 f_518; // +0x518
    uint64_t f_528; // +0x528
    uint64_t f_530; // +0x530
    uint8_t pad_11[0x38]; // +0x538
    uint64_t f_570; // +0x570
    uint64_t f_578; // +0x578
    uint8_t pad_12[0x8]; // +0x580
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    uint8_t pad_13[0x10]; // +0x598
    uint64_t f_5a8; // +0x5a8
    uint8_t pad_14[0x78]; // +0x5b0
    uint32_t f_628; // +0x628
    uint8_t pad_15[0x14]; // +0x62c
    uint64_t f_640; // +0x640
    uint8_t pad_16[0x8]; // +0x648
    uint64_t f_650; // +0x650
    uint32_t f_658; // +0x658
    uint32_t f_65c; // +0x65c
    uint8_t pad_17[0x8]; // +0x660
    vec128 f_668; // +0x668
    uint8_t pad_18[0x8]; // +0x678
    uint32_t f_680; // +0x680
    uint32_t f_684; // +0x684
};

// Functions
constexpr uint32_t fn_318a190 = 0x318a190u; // size=17140 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 04 00 00 44 0F 29 BC 24 10 04 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_settlement_paint
