#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\bench.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_bench {

struct ScreensHideoutBenchBench {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    vec128 f_34; // +0x34
    uint8_t pad_02[0x4]; // +0x44
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x14]; // +0x80
    double f_94; // +0x94
    uint8_t pad_04[0x4]; // +0x9c
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint8_t pad_05[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x4]; // +0x108
    uint32_t f_10c; // +0x10c
    vec128 f_110; // +0x110
    uint8_t pad_07[0x4]; // +0x120
    vec128 f_124; // +0x124
    uint32_t f_134; // +0x134
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_08[0x18]; // +0x170
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_09[0x4]; // +0x198
    uint32_t f_19c; // +0x19c
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_10[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_11[0x60]; // +0x1c8
    uint64_t f_228; // +0x228
    uint8_t pad_12[0x1c]; // +0x230
    uint32_t f_24c; // +0x24c
    uint32_t f_250; // +0x250
    uint32_t f_254; // +0x254
    uint8_t pad_13[0x24]; // +0x258
    uint32_t f_27c; // +0x27c
    uint32_t f_280; // +0x280
    uint8_t pad_14[0xc]; // +0x284
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_15[0x8]; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_16[0x8]; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_17[0x8]; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint32_t f_300; // +0x300
    uint32_t f_304; // +0x304
    double f_308; // +0x308
    uint8_t pad_18[0x4]; // +0x310
    uint32_t f_314; // +0x314
    uint32_t f_318; // +0x318
    uint32_t f_31c; // +0x31c
    uint32_t f_320; // +0x320
    vec128 f_324; // +0x324
    uint8_t pad_19[0x8]; // +0x334
    uint32_t f_33c; // +0x33c
    uint32_t f_340; // +0x340
    uint32_t f_344; // +0x344
    uint32_t f_348; // +0x348
    uint8_t pad_20[0x4]; // +0x34c
    uint64_t f_350; // +0x350
    uint8_t pad_21[0x1c]; // +0x358
    float f_374; // +0x374
    uint8_t pad_22[0x28]; // +0x378
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_23[0x20]; // +0x3a8
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint64_t f_3e8; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint8_t pad_24[0x8]; // +0x418
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint8_t pad_25[0x8]; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_26[0x20]; // +0x448
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint64_t f_478; // +0x478
    uint32_t f_480; // +0x480
    uint64_t f_484; // +0x484
    uint32_t f_48c; // +0x48c
    uint8_t pad_27[0x3]; // +0x490
    uint8_t f_493; // +0x493
    uint8_t f_494; // +0x494
    uint8_t pad_28[0x287]; // +0x495
    uint32_t f_71c; // +0x71c
    uint8_t pad_29[0x1688]; // +0x720
    uint64_t f_1da8; // +0x1da8
    uint8_t pad_30[0xc10]; // +0x1db0
    uint64_t f_29c0; // +0x29c0
    uint64_t f_29c8; // +0x29c8
    uint8_t pad_31[0x3e0]; // +0x29d0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25c8420 = 0x25c8420u; // size=330 AOB: 41 56 56 57 53 48 83 EC 28 48 89 CE 48 C7 41 10 01 00 00 00 48 89 51 18 48 8B 89 C8 03 00 00 48
constexpr uint32_t fn_25c8570 = 0x25c8570u; // size=842 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 44 89 C5 48 89 D7 49 89 CC 41 BE 01 00 00 00 45
constexpr uint32_t fn_25c88c0 = 0x25c88c0u; // size=832 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 48 89 CE 48 B8 75 65 73 70 65 6D 6F 73 48 89 44
constexpr uint32_t fn_25c8c00 = 0x25c8c00u; // size=495 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 48 8B 8A C8 03 00 00 48 8B 82 C8 00 00 00 48 39
constexpr uint32_t fn_25c8df0 = 0x25c8df0u; // size=1066 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 48 89 CE 48 B8 75 65 73
constexpr uint32_t fn_25c9480 = 0x25c9480u; // size=1638 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 48 89 CE 48 B8 75 65 73 70 65 6D 6F 73 48 89 44
constexpr uint32_t fn_25c9af0 = 0x25c9af0u; // size=1572 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 0F 7F BC 24 80 00 00 00 0F 29 74 24
constexpr uint32_t fn_25ca120 = 0x25ca120u; // size=2394 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 66 44 0F 7F 84 24 C0 00 00 00 66 0F 7F
constexpr uint32_t fn_25caa80 = 0x25caa80u; // size=2860 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F
constexpr uint32_t fn_25cb850 = 0x25cb850u; // size=1832 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 4D 89 CF 49 89 D6 48 89 CB 4C 8B AC 24
constexpr uint32_t fn_25cbf80 = 0x25cbf80u; // size=3832 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 48 89 CE 48 8B 02 48 8D 0D ?? ?? ?? ??
constexpr uint32_t fn_25cce80 = 0x25cce80u; // size=3591 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 44 0F 7F 84 24 70 01 00 00 66 0F 7F
constexpr uint32_t fn_25cdc90 = 0x25cdc90u; // size=784 AOB: 41 57 41 56 56 57 53 48 83 EC 40 48 83 B9 30 04 00 00 00 0F 85 ?? ?? ?? ?? 48 89 D7 48 89 CE 48
constexpr uint32_t fn_25cdfa0 = 0x25cdfa0u; // size=330 AOB: 48 83 EC 28 4C 8B 89 50 01 00 00 49 8B 41 20 48 39 C2 0F 83 ?? ?? ?? ?? 4D 8B 41 18 48 6B D2 70
constexpr uint32_t fn_25ce0f0 = 0x25ce0f0u; // size=1291 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4D 89 CF 4C 89 C6 48 89 D7 48 89 CB 4C
constexpr uint32_t fn_25ce600 = 0x25ce600u; // size=497 AOB: 56 57 53 48 81 EC F0 00 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 0F 83
constexpr uint32_t fn_25ce800 = 0x25ce800u; // size=66 AOB: 48 83 EC 28 48 89 C8 48 8B 89 C8 03 00 00 48 8B 90 C8 00 00 00 48 39 D1 73 1A 48 8B 90 C0 00 00
constexpr uint32_t fn_26192e0 = 0x26192e0u; // size=510 AOB: 56 57 53 48 81 EC E0 02 00 00 48 89 CE 48 8B 8A C8 03 00 00 48 8B 82 C8 00 00 00 48 39 C1 0F 83
constexpr uint32_t fn_26194e0 = 0x26194e0u; // size=9261 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 50 28
constexpr uint32_t fn_261e2c0 = 0x261e2c0u; // size=6775 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 50 1F
constexpr uint32_t fn_27c3cb0 = 0x27c3cb0u; // size=87043 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 55 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 C0
constexpr uint32_t fn_27d90c0 = 0x27d90c0u; // size=1149 AOB: 41 57 41 56 56 57 53 48 83 EC 70 8D 82 FF FE FF 97 83 F8 1B 0F 87 ?? ?? ?? ?? 4C 8D 05 07 BA 09
constexpr uint32_t fn_27d9540 = 0x27d9540u; // size=2457 AOB: 41 57 41 56 56 57 55 53 48 81 EC 98 00 00 00 44 0F 29 8C 24 80 00 00 00 44 0F 29 44 24 70 0F 29
constexpr uint32_t fn_27d9ff0 = 0x27d9ff0u; // size=13213 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 41 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 60 41
constexpr uint32_t fn_27dd390 = 0x27dd390u; // size=1555 AOB: 41 56 56 57 53 48 81 EC 68 04 00 00 8B 42 18 49 39 40 20 0F 86 ?? ?? ?? ?? 4D 8B 70 18 48 69 C0

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_bench
