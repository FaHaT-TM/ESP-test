#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\generator.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_generator {

struct ScreensHideoutBenchGenerator {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x19]; // +0x60
    uint8_t f_79; // +0x79
    uint8_t pad_03[0x1]; // +0x7a
    uint8_t f_7b; // +0x7b
    uint8_t pad_04[0x14]; // +0x7c
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x10]; // +0x98
    uint64_t f_a8; // +0xa8
    uint8_t pad_06[0x1]; // +0xb0
    vec128 f_b1; // +0xb1
    uint8_t pad_07[0x7]; // +0xc1
    vec128 f_c8; // +0xc8
    uint32_t f_d8; // +0xd8
    uint8_t pad_08[0x4]; // +0xdc
    vec128 f_e0; // +0xe0
    uint32_t f_f0; // +0xf0
    uint8_t pad_09[0x4]; // +0xf4
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint32_t f_118; // +0x118
    uint8_t pad_10[0x6c]; // +0x11c
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_11[0xc]; // +0x198
    vec128 f_1a4; // +0x1a4
    vec128 f_1b4; // +0x1b4
    vec128 f_1c4; // +0x1c4
    uint8_t pad_12[0x14c]; // +0x1d4
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_13[0x7e8]; // +0x328
    uint64_t f_b10; // +0xb10
    uint64_t f_b18; // +0xb18
    uint8_t pad_14[0x6f0]; // +0xb20
    uint64_t f_1210; // +0x1210
    uint64_t f_1218; // +0x1218
    uint64_t f_1220; // +0x1220
    uint64_t f_1228; // +0x1228
    uint64_t f_1230; // +0x1230
    uint64_t f_1238; // +0x1238
    uint8_t pad_15[0x4]; // +0x1240
    uint32_t f_1244; // +0x1244
    uint32_t f_1248; // +0x1248
    uint8_t pad_16[0xc]; // +0x124c
    uint64_t f_1258; // +0x1258
    uint64_t f_1260; // +0x1260
    uint8_t pad_17[0x1c0]; // +0x1268
    uint64_t f_1428; // +0x1428
    uint64_t f_1430; // +0x1430
    uint8_t pad_18[0x60]; // +0x1438
    vec128 f_1498; // +0x1498
    uint8_t pad_19[0x8]; // +0x14a8
    uint32_t f_14b0; // +0x14b0
    uint8_t pad_20[0x8]; // +0x14b4
    uint32_t f_14bc; // +0x14bc
    uint32_t f_14c0; // +0x14c0
    uint32_t f_14c4; // +0x14c4
    uint32_t f_14c8; // +0x14c8
    uint8_t pad_21[0x44]; // +0x14cc
    uint64_t f_1510; // +0x1510
    uint64_t f_1518; // +0x1518
    uint8_t pad_22[0x20]; // +0x1520
    uint64_t f_1540; // +0x1540
    uint8_t pad_23[0x8]; // +0x1548
    uint64_t f_1550; // +0x1550
    uint64_t f_1558; // +0x1558
    uint8_t pad_24[0x8]; // +0x1560
    uint64_t f_1568; // +0x1568
    uint64_t f_1570; // +0x1570
    uint8_t pad_25[0x20]; // +0x1578
    uint64_t f_1598; // +0x1598
    uint64_t f_15a0; // +0x15a0
    uint64_t f_15a8; // +0x15a8
    uint64_t f_15b0; // +0x15b0
    uint64_t f_15b8; // +0x15b8
    uint8_t pad_26[0x8]; // +0x15c0
    uint64_t f_15c8; // +0x15c8
    uint64_t f_15d0; // +0x15d0
    uint8_t pad_27[0x8]; // +0x15d8
    uint64_t f_15e0; // +0x15e0
    uint64_t f_15e8; // +0x15e8
    uint8_t pad_28[0x8]; // +0x15f0
    uint64_t f_15f8; // +0x15f8
    uint64_t f_1600; // +0x1600
    uint8_t pad_29[0x4]; // +0x1608
    uint32_t f_160c; // +0x160c
    uint64_t f_1610; // +0x1610
    uint64_t f_1618; // +0x1618
    uint8_t pad_30[0x8]; // +0x1620
    uint64_t f_1628; // +0x1628
    uint64_t f_1630; // +0x1630
    uint8_t pad_31[0x8]; // +0x1638
    uint64_t f_1640; // +0x1640
    uint8_t pad_32[0x760]; // +0x1648
    uint64_t f_1da8; // +0x1da8
    uint8_t pad_33[0xb00]; // +0x1db0
    uint64_t f_28b0; // +0x28b0
    uint64_t f_28b8; // +0x28b8
    uint8_t pad_34[0xb0]; // +0x28c0
    uint64_t f_2970; // +0x2970
    uint64_t f_2978; // +0x2978
    uint8_t pad_35[0x18]; // +0x2980
    vec128 f_2998; // +0x2998
    uint8_t pad_36[0x408]; // +0x29a8
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_37[0x428]; // +0x2db8
    uint64_t f_31e0; // +0x31e0
};

// Functions
constexpr uint32_t fn_26206a0 = 0x26206a0u; // size=6032 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 A0 1A 00
constexpr uint32_t fn_2621e30 = 0x2621e30u; // size=880 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 49 89 D7 48 89 CE 48 8B 92 70 15 00 00
constexpr uint32_t fn_26221a0 = 0x26221a0u; // size=1116 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 08 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 4C
constexpr uint32_t fn_2622600 = 0x2622600u; // size=3270 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CE 44 89 C7 48
constexpr uint32_t fn_26a2510 = 0x26a2510u; // size=5983 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 3E 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 40 3E
constexpr uint32_t fn_26a3c70 = 0x26a3c70u; // size=2988 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 B4 24 F0 01 00 00 44 0F 29 AC
constexpr uint32_t fn_26a4820 = 0x26a4820u; // size=516 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 83 B9 30 16 00 00 00 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_26a4a30 = 0x26a4a30u; // size=1074 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 89 4C 24 48 4C 89 44 24 40 48 89 D3
constexpr uint32_t fn_27eac00 = 0x27eac00u; // size=50991 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 50 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 50 50
constexpr uint32_t fn_27f7c00 = 0x27f7c00u; // size=258 AOB: 56 57 48 83 EC 28 48 89 CE 0F B6 FA 48 8D 05 ?? ?? ?? ?? 48 63 0C B8 48 01 C1 FF E1 BF 01 00 00
constexpr uint32_t fn_27f7d10 = 0x27f7d10u; // size=223 AOB: 41 56 56 57 53 48 83 EC 28 48 89 CE 48 8B B9 10 16 00 00 48 8B 47 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_27f7df0 = 0x27f7df0u; // size=12642 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 80 30
constexpr uint32_t fn_27faf60 = 0x27faf60u; // size=393 AOB: 56 57 48 83 EC 28 80 3A 04 0F 85 ?? ?? ?? ?? 31 C0 83 7A 0C 01 75 77 80 7A 01 00 74 71 8B 7A 10
constexpr uint32_t fn_27fb0f0 = 0x27fb0f0u; // size=448 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 48 89 CE 8B 81 B0 14 00 00 44 8B B9 BC 14 00 00 8B A9 C0 14
constexpr uint32_t fn_27fb2b0 = 0x27fb2b0u; // size=290 AOB: 41 57 41 56 56 57 55 53 B8 48 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B 99 10 16 00 00 48 83 7B 10

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_generator
