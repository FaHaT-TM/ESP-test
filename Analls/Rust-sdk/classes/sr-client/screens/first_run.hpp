#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\first_run.rs
namespace stalzoner_sdk::sr_client_screens_first_run {

struct ScreensFirstRun {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    uint64_t f_4; // +0x4
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    float f_48; // +0x48
    uint32_t f_4c; // +0x4c
    double f_50; // +0x50
    uint64_t f_58; // +0x58
    double f_60; // +0x60
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x4]; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x8]; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_05[0x8]; // +0x8c
    double f_94; // +0x94
    uint8_t pad_06[0x4]; // +0x9c
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_07[0x10]; // +0xb0
    vec128 f_c0; // +0xc0
    uint8_t pad_08[0x10]; // +0xd0
    double f_e0; // +0xe0
    vec128 f_e8; // +0xe8
    uint8_t pad_09[0x40]; // +0xf8
    uint64_t f_138; // +0x138
    uint8_t pad_10[0x40]; // +0x140
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_11[0x38]; // +0x190
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_12[0x14]; // +0x1d8
    vec128 f_1ec; // +0x1ec
    vec128 f_1fc; // +0x1fc
    uint32_t f_20c; // +0x20c
    uint8_t pad_13[0x38]; // +0x210
    uint64_t f_248; // +0x248
    uint8_t pad_14[0xd0]; // +0x250
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_15[0x8]; // +0x328
    double f_330; // +0x330
    double f_338; // +0x338
    uint64_t f_340; // +0x340
    uint8_t pad_16[0x10]; // +0x348
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint64_t f_364; // +0x364
    uint32_t f_36c; // +0x36c
    uint8_t pad_17[0x4]; // +0x370
    vec128 f_374; // +0x374
    uint8_t pad_18[0xdc]; // +0x384
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint8_t pad_19[0x8]; // +0x470
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint8_t pad_20[0x28]; // +0x488
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_21[0x28f8]; // +0x4b8
    uint64_t f_2db0; // +0x2db0
};

// Heap globals
constexpr uint32_t g_ptr_4db5a48 = 0x4db5a48u; // val=0x1caa61267c0 xrefs=4

// Functions
constexpr uint32_t fn_1b47a10 = 0x1b47a10u; // size=1446 AOB: 41 57 41 56 56 57 55 53 48 81 EC C8 02 00 00 0F 29 B4 24 B0 02 00 00 4C 89 CE 4C 89 C3 66 0F 28
constexpr uint32_t fn_1c6fec0 = 0x1c6fec0u; // size=274 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 8B 82 A0 58 00 00 48 FF 00 0F 84 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_1dd8f80 = 0x1dd8f80u; // size=1042 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 00 00 00 44 89 44 24 3C 48 8B 42 70 4C 8B 48 10 49 BA FF
constexpr uint32_t fn_1dd93a0 = 0x1dd93a0u; // size=1187 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 8B 71 70 48 8B 56 10 48 B8 FF FF FF
constexpr uint32_t fn_1dd9850 = 0x1dd9850u; // size=1969 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 FF CA 83 FA 04 0F 87 ?? ?? ?? ?? 4C 89
constexpr uint32_t fn_1dda010 = 0x1dda010u; // size=600 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 48 89 CE 48 8B
constexpr uint32_t fn_1dda270 = 0x1dda270u; // size=2174 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 48 8B 42 10
constexpr uint32_t fn_1ddaaf0 = 0x1ddaaf0u; // size=150 AOB: 56 57 48 83 EC 28 48 89 D6 48 B8 FF FF FF FF FF FF FF 7F 48 8B 52 10 48 39 C2 73 5E 48 FF C2 48
constexpr uint32_t fn_1ed54f0 = 0x1ed54f0u; // size=743 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 02 00 00 44 0F 29 8C 24 70 02 00 00 44 0F 29 84 24 60 02
constexpr uint32_t fn_1ed57e0 = 0x1ed57e0u; // size=6429 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 4C 8B 2A 49
constexpr uint32_t fn_1eebaa0 = 0x1eebaa0u; // size=12489 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 C0 27 00
constexpr uint32_t fn_1eeeb70 = 0x1eeeb70u; // size=576 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 4C 8B 79 18 49 83 7F 10 00 0F 85 ?? ?? ?? ?? 49 C7 47
constexpr uint32_t fn_1ef43b0 = 0x1ef43b0u; // size=1121 AOB: 41 56 56 57 53 48 83 EC 28 48 8B 79 70 4C 8B 47 10 48 B8 FF FF FF FF FF FF FF 7F 49 39 C0 0F 83
constexpr uint32_t fn_1ef4820 = 0x1ef4820u; // size=1745 AOB: 41 57 41 56 56 57 53 48 83 EC 60 0F 29 74 24 50 48 89 CF 48 8B 41 70 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_1ef4f00 = 0x1ef4f00u; // size=18482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 26 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 60 26 00
constexpr uint32_t fn_1ef9740 = 0x1ef9740u; // size=3413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 0F B6 02 48 83 F8 05 0F 87 ?? ?? ?? ??
constexpr uint32_t fn_1f136f0 = 0x1f136f0u; // size=1822 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 4C 8B 3A 49
constexpr uint32_t fn_2f1aca0 = 0x2f1aca0u; // size=3279 AOB: 41 57 41 56 56 57 53 48 81 EC C0 06 00 00 0F 29 B4 24 B0 06 00 00 4C 8B B1 E8 ?? ?? ?? ?? FF 06

} // namespace stalzoner_sdk::sr_client_screens_first_run
