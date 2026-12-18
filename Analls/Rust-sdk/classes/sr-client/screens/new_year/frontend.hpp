#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\frontend.rs
namespace stalzoner_sdk::sr_client_screens_new_year_frontend {

struct ScreensNewYearFrontend {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0xb8]; // +0x48
    float f_100; // +0x100
    uint8_t pad_03[0xc]; // +0x104
    uint64_t f_110; // +0x110
    uint8_t pad_04[0x40]; // +0x118
    uint64_t f_158; // +0x158
    uint8_t pad_05[0x198]; // +0x160
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_06[0x8]; // +0x300
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint8_t pad_07[0x8]; // +0x318
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_08[0x48]; // +0x330
    uint64_t f_378; // +0x378
    uint8_t pad_09[0xd8]; // +0x380
    uint32_t f_458; // +0x458
    uint8_t pad_10[0x14]; // +0x45c
    double f_470; // +0x470
    double f_478; // +0x478
    double f_480; // +0x480
    uint8_t pad_11[0x18]; // +0x488
    uint32_t f_4a0; // +0x4a0
    uint32_t f_4a4; // +0x4a4
    uint8_t pad_12[0x58]; // +0x4a8
    float f_500; // +0x500
    uint8_t pad_13[0x14]; // +0x504
    uint8_t f_518; // +0x518
    uint8_t pad_14[0x3]; // +0x519
    uint8_t f_51c; // +0x51c
    uint8_t pad_15[0x9]; // +0x51d
    uint8_t f_526; // +0x526
    uint8_t pad_16[0x169]; // +0x527
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_17[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_18[0x2e98]; // +0x6b8
    double f_3550; // +0x3550
    uint8_t pad_19[0x8]; // +0x3558
    float f_3560; // +0x3560
    uint8_t pad_20[0x10]; // +0x3564
    float f_3574; // +0x3574
    uint8_t pad_21[0x1c]; // +0x3578
    float f_3594; // +0x3594
    float f_3598; // +0x3598
    uint8_t pad_22[0x10c]; // +0x359c
    uint64_t f_36a8; // +0x36a8
    uint64_t f_36b0; // +0x36b0
    uint8_t pad_23[0x20]; // +0x36b8
    uint64_t f_36d8; // +0x36d8
    uint64_t f_36e0; // +0x36e0
};

// Functions
constexpr uint32_t fn_13f6f90 = 0x13f6f90u; // size=229 AOB: 56 48 83 EC 40 49 39 D1 0F 83 ?? ?? ?? ?? 42 80 3C 09 40 0F 85 ?? ?? ?? ?? 4D 3B 48 10 0F 83 A9
constexpr uint32_t fn_14079e0 = 0x14079e0u; // size=642 AOB: 41 57 41 56 56 57 53 B8 00 78 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C6 48 89 D7 48 89 CB 48 83 B9
constexpr uint32_t fn_14fb240 = 0x14fb240u; // size=470 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 0F 29 74 24 30 44 0F B6 A1 BC F8 00 00 C6 81 BC
constexpr uint32_t fn_14fbc30 = 0x14fbc30u; // size=3874 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0A 00 00 66 44 0F 7F 8C 24 C0 0A 00 00 66 44 0F
constexpr uint32_t fn_2eba6a0 = 0x2eba6a0u; // size=682 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 83 3A 04 0F 85 ?? ?? ?? ?? 48 8B B1 78 68 09 00 48 85 F6

} // namespace stalzoner_sdk::sr_client_screens_new_year_frontend
