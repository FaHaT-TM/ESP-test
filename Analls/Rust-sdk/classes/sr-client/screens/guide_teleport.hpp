#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\guide_teleport.rs
namespace stalzoner_sdk::sr_client_screens_guide_teleport {

struct ScreensGuideTeleport {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    float f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x3c
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x28]; // +0x68
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x2e8]; // +0xa8
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_05[0x8]; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_06[0x10]; // +0x3b8
    vec128 f_3c8; // +0x3c8
    uint8_t pad_07[0x8]; // +0x3d8
    vec128 f_3e0; // +0x3e0
    uint8_t pad_08[0x8]; // +0x3f0
    vec128 f_3f8; // +0x3f8
    uint8_t pad_09[0x8]; // +0x408
    vec128 f_410; // +0x410
    uint8_t pad_10[0x8]; // +0x420
    vec128 f_428; // +0x428
    uint8_t pad_11[0x8]; // +0x438
    vec128 f_440; // +0x440
    uint8_t pad_12[0x18]; // +0x450
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint64_t f_478; // +0x478
    uint8_t pad_13[0x10]; // +0x480
    uint64_t f_490; // +0x490
    uint64_t f_498; // +0x498
    uint8_t pad_14[0x8]; // +0x4a0
    double f_4a8; // +0x4a8
    double f_4b0; // +0x4b0
    uint8_t pad_15[0x20]; // +0x4b8
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_16[0x30]; // +0x4e0
    float f_510; // +0x510
    float f_514; // +0x514
    float f_518; // +0x518
    float f_51c; // +0x51c
    vec128 f_520; // +0x520
    uint8_t pad_17[0x8]; // +0x530
    float f_538; // +0x538
    float f_53c; // +0x53c
    double f_540; // +0x540
    float f_548; // +0x548
    float f_54c; // +0x54c
    float f_550; // +0x550
    float f_554; // +0x554
    uint8_t pad_18[0x30]; // +0x558
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    uint64_t f_598; // +0x598
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_19[0x8]; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint8_t pad_20[0x10]; // +0x5b8
    vec128 f_5c8; // +0x5c8
    uint8_t pad_21[0x4]; // +0x5d8
    float f_5dc; // +0x5dc
    float f_5e0; // +0x5e0
    float f_5e4; // +0x5e4
    float f_5e8; // +0x5e8
    uint8_t pad_22[0xc]; // +0x5ec
    uint32_t f_5f8; // +0x5f8
    uint8_t pad_23[0x1f4]; // +0x5fc
    uint64_t f_7f0; // +0x7f0
    uint64_t f_7f8; // +0x7f8
    uint8_t pad_24[0x528]; // +0x800
    float f_d28; // +0xd28
    uint8_t pad_25[0x4]; // +0xd2c
    double f_d30; // +0xd30
    uint8_t pad_26[0x4]; // +0xd38
    vec128 f_d3c; // +0xd3c
    uint8_t pad_27[0x4]; // +0xd4c
    uint64_t f_d50; // +0xd50
    uint8_t pad_28[0x418]; // +0xd58
    uint32_t f_1170; // +0x1170
    double f_1174; // +0x1174
    uint8_t pad_29[0x9b4]; // +0x117c
    uint64_t f_1b30; // +0x1b30
    uint64_t f_1b38; // +0x1b38
    uint8_t pad_30[0x1270]; // +0x1b40
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1c7b630 = 0x1c7b630u; // size=800 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 48 89 CE 4C 8B BA 88 05 00 00 49 8B 47 10 48 B9
constexpr uint32_t fn_1c7bb20 = 0x1c7bb20u; // size=1860 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 07 00 00 44 0F 29 8C 24 80 07 00 00 44 0F 29 84
constexpr uint32_t fn_1f078f0 = 0x1f078f0u; // size=12012 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 04 00 00 44 0F 29 BC 24 C0 04 00 00 44 0F 29 B4
constexpr uint32_t fn_1f0a7e0 = 0x1f0a7e0u; // size=2955 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 44 0F 29 BC 24 30 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_guide_teleport
