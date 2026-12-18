#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector {

struct ScreensItemInspector {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x3c
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x6c]; // +0x60
    vec128 f_cc; // +0xcc
    vec128 f_dc; // +0xdc
    uint32_t f_ec; // +0xec
    uint8_t pad_04[0x94]; // +0xf0
    uint32_t f_184; // +0x184
    uint8_t pad_05[0xb8]; // +0x188
    uint64_t f_240; // +0x240
    uint8_t pad_06[0x8]; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_07[0x5a8]; // +0x270
    uint64_t f_818; // +0x818
    uint8_t pad_08[0x8]; // +0x820
    uint64_t f_828; // +0x828
    uint64_t f_830; // +0x830
    uint8_t pad_09[0x960]; // +0x838
    uint64_t f_1198; // +0x1198
    vec128 f_11a0; // +0x11a0
    uint32_t f_11b0; // +0x11b0
    vec128 f_11b4; // +0x11b4
    vec128 f_11c4; // +0x11c4
    uint8_t pad_10[0x4]; // +0x11d4
    uint64_t f_11d8; // +0x11d8
    uint64_t f_11e0; // +0x11e0
    uint64_t f_11e8; // +0x11e8
    uint64_t f_11f0; // +0x11f0
    uint32_t f_11f8; // +0x11f8
    uint8_t pad_11[0x4]; // +0x11fc
    uint64_t f_1200; // +0x1200
    uint8_t f_1208; // +0x1208
    uint8_t f_1209; // +0x1209
    uint8_t pad_12[0x26]; // +0x120a
    uint64_t f_1230; // +0x1230
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
    uint64_t f_1248; // +0x1248
    uint8_t pad_13[0x1d0]; // +0x1250
    uint64_t f_1420; // +0x1420
    uint8_t pad_14[0x68]; // +0x1428
    uint32_t f_1490; // +0x1490
    uint8_t pad_15[0x4]; // +0x1494
    uint32_t f_1498; // +0x1498
    uint8_t pad_16[0x1c]; // +0x149c
    uint64_t f_14b8; // +0x14b8
    vec128 f_14c0; // +0x14c0
    uint32_t f_14d0; // +0x14d0
    uint8_t pad_17[0xc]; // +0x14d4
    vec128 f_14e0; // +0x14e0
    uint64_t f_14f0; // +0x14f0
    uint64_t f_14f8; // +0x14f8
    uint8_t pad_18[0x48]; // +0x1500
    uint64_t f_1548; // +0x1548
    uint64_t f_1550; // +0x1550
    uint64_t f_1558; // +0x1558
    uint64_t f_1560; // +0x1560
    uint8_t pad_19[0x8]; // +0x1568
    uint64_t f_1570; // +0x1570
    uint64_t f_1578; // +0x1578
    uint8_t pad_20[0x4]; // +0x1580
    uint32_t f_1584; // +0x1584
    uint32_t f_1588; // +0x1588
    uint64_t f_158c; // +0x158c
    uint32_t f_1594; // +0x1594
    uint32_t f_1598; // +0x1598
    uint8_t pad_21[0x6]; // +0x159c
    vec128 f_15a2; // +0x15a2
    vec128 f_15b2; // +0x15b2
    uint32_t f_15c2; // +0x15c2
    uint8_t pad_22[0x42]; // +0x15c6
    uint64_t f_1608; // +0x1608
    uint64_t f_1610; // +0x1610
    uint8_t pad_23[0x50]; // +0x1618
    uint64_t f_1668; // +0x1668
    uint32_t f_1670; // +0x1670
    uint8_t pad_24[0x2bc]; // +0x1674
    uint64_t f_1930; // +0x1930
    uint8_t pad_25[0x8]; // +0x1938
    uint64_t f_1940; // +0x1940
    uint8_t pad_26[0xac8]; // +0x1948
    uint64_t f_2410; // +0x2410
    uint64_t f_2418; // +0x2418
    uint64_t f_2420; // +0x2420
    uint8_t pad_27[0x10]; // +0x2428
    uint8_t f_2438; // +0x2438
    uint8_t f_2439; // +0x2439
    uint8_t pad_28[0x1e]; // +0x243a
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_29[0x8]; // +0x2468
    vec128 f_2470; // +0x2470
    uint8_t pad_30[0x770]; // +0x2480
    uint64_t f_2bf0; // +0x2bf0
    uint64_t f_2bf8; // +0x2bf8
    uint8_t pad_31[0x1b0]; // +0x2c00
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_32[0x778]; // +0x2db8
    vec128 f_3530; // +0x3530
    double f_3540; // +0x3540
    uint64_t f_3548; // +0x3548
    uint32_t f_3550; // +0x3550
    uint8_t pad_33[0x4]; // +0x3554
    uint32_t f_3558; // +0x3558
    uint64_t f_355c; // +0x355c
    uint32_t f_3564; // +0x3564
    float f_3568; // +0x3568
    uint8_t pad_34[0x73c]; // +0x356c
    uint64_t f_3ca8; // +0x3ca8
    uint64_t f_3cb0; // +0x3cb0
};

// Functions
constexpr uint32_t fn_18b5c90 = 0x18b5c90u; // size=646 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_192aa30 = 0x192aa30u; // size=1367 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B 81 70 16 00 00 48 85 C0 0F 84 F7
constexpr uint32_t fn_1b2b600 = 0x1b2b600u; // size=330 AOB: 41 57 41 56 56 57 53 B8 60 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 48 89 91 40 19 00 00 48 89
constexpr uint32_t fn_25bcb30 = 0x25bcb30u; // size=210 AOB: 48 83 EC 28 49 B8 FF FF FF FF FF FF FF 7F 4C 8B 89 E8 ?? ?? ?? ?? 85 C9 74 39 48 8B 82 E8 B4 00
constexpr uint32_t fn_25bcc10 = 0x25bcc10u; // size=752 AOB: 41 57 41 56 56 57 53 B8 00 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 83 B9 90 11 00 00 01 75 14 48 8B 81
constexpr uint32_t fn_25bcf00 = 0x25bcf00u; // size=239 AOB: 48 83 EC 28 83 B9 90 11 00 00 01 75 14 48 8B 81 98 11 00 00 48 3B 81 E0 11 00 00 0F 84 8F 00 00
constexpr uint32_t fn_268b7b0 = 0x268b7b0u; // size=348 AOB: 48 83 EC 28 48 8B 81 E8 ?? ?? ?? ?? 85 C0 74 35 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83
constexpr uint32_t fn_268b910 = 0x268b910u; // size=627 AOB: 41 57 41 56 56 57 53 B8 60 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 50 12 00 00 48 89 CE
constexpr uint32_t fn_268bb90 = 0x268bb90u; // size=1227 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 60 12
constexpr uint32_t fn_268c060 = 0x268c060u; // size=1503 AOB: 41 57 41 56 56 57 53 B8 20 2C 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 48 8B BC 24 70 2C 00 00 0F
constexpr uint32_t fn_268c640 = 0x268c640u; // size=3733 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? BA F7 C7 01 48 29 C4 66 0F 7F BC 24 D0 29
constexpr uint32_t fn_268d4e0 = 0x268d4e0u; // size=1762 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 2C 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 48
constexpr uint32_t fn_26f9970 = 0x26f9970u; // size=300 AOB: 41 57 41 56 56 57 53 48 83 EC 30 0F 29 74 24 20 48 8B 1A 48 8B 43 10 49 BE FF FF FF FF FF FF FF
constexpr uint32_t fn_27e0290 = 0x27e0290u; // size=12839 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 36 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C3 48 89 D7 48
constexpr uint32_t fn_27e34c0 = 0x27e34c0u; // size=239 AOB: 41 56 56 57 53 48 83 EC 28 48 89 D6 48 89 CF E8 ?? ?? ?? ?? 84 C0 75 30 83 BF 00 15 00 00 02 75
constexpr uint32_t fn_27e35b0 = 0x27e35b0u; // size=241 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 8B 99 48 15 00 00 48 8B 43 10 49 BE FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_27e36b0 = 0x27e36b0u; // size=605 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 89 D7 48 89 CE E8 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_27e3910 = 0x27e3910u; // size=516 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C3 48 89 D7 48
constexpr uint32_t fn_27e3b20 = 0x27e3b20u; // size=2265 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 80 3A 00 74 14 48 81
constexpr uint32_t fn_27e4400 = 0x27e4400u; // size=1793 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 C6 81 C6 15 00 00 00

} // namespace stalzoner_sdk::sr_client_screens_item_inspector
