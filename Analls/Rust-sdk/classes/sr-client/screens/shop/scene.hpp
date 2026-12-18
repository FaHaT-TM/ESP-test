#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\scene.rs
namespace stalzoner_sdk::sr_client_screens_shop_scene {

struct ScreensShopScene {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    double f_30; // +0x30
    double f_38; // +0x38
    vec128 f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x80]; // +0x60
    double f_e0; // +0xe0
    uint8_t pad_04[0xa8]; // +0xe8
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_05[0x10]; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_06[0x50]; // +0x1c0
    uint64_t f_210; // +0x210
    uint8_t pad_07[0x68]; // +0x218
    uint32_t f_280; // +0x280
    uint8_t pad_08[0x5a4]; // +0x284
    uint64_t f_828; // +0x828
    uint8_t pad_09[0x9b0]; // +0x830
    uint64_t f_11e0; // +0x11e0
    uint8_t pad_10[0x1f0]; // +0x11e8
    uint64_t f_13d8; // +0x13d8
    uint8_t pad_11[0x8]; // +0x13e0
    uint64_t f_13e8; // +0x13e8
    uint32_t f_13f0; // +0x13f0
    uint8_t pad_12[0x1c]; // +0x13f4
    vec128 f_1410; // +0x1410
    uint8_t pad_13[0x28]; // +0x1420
    uint64_t f_1448; // +0x1448
    uint64_t f_1450; // +0x1450
    uint8_t pad_14[0x80]; // +0x1458
    uint64_t f_14d8; // +0x14d8
    uint64_t f_14e0; // +0x14e0
    uint8_t pad_15[0x30]; // +0x14e8
    uint64_t f_1518; // +0x1518
    uint32_t f_1520; // +0x1520
    uint8_t pad_16[0x14]; // +0x1524
    uint64_t f_1538; // +0x1538
    uint8_t pad_17[0x4]; // +0x1540
    uint8_t f_1544; // +0x1544
    uint8_t pad_18[0x1fb]; // +0x1545
    uint64_t f_1740; // +0x1740
    uint8_t pad_19[0x68]; // +0x1748
    uint32_t f_17b0; // +0x17b0
    uint8_t pad_20[0x24]; // +0x17b4
    double f_17d8; // +0x17d8
    uint64_t f_17e0; // +0x17e0
    uint64_t f_17e8; // +0x17e8
    uint64_t f_17f0; // +0x17f0
    uint8_t pad_21[0x8]; // +0x17f8
    uint64_t f_1800; // +0x1800
    uint64_t f_1808; // +0x1808
    uint64_t f_1810; // +0x1810
    uint64_t f_1818; // +0x1818
    uint8_t pad_22[0x10]; // +0x1820
    vec128 f_1830; // +0x1830
    uint8_t pad_23[0x10]; // +0x1840
    vec128 f_1850; // +0x1850
    uint8_t pad_24[0xa0]; // +0x1860
    double f_1900; // +0x1900
    double f_1908; // +0x1908
    uint64_t f_1910; // +0x1910
    vec128 f_1918; // +0x1918
    uint8_t pad_25[0x8]; // +0x1928
    uint64_t f_1930; // +0x1930
    uint64_t f_1938; // +0x1938
    uint8_t pad_26[0x8]; // +0x1940
    uint64_t f_1948; // +0x1948
    uint64_t f_1950; // +0x1950
    uint8_t pad_27[0x8]; // +0x1958
    uint64_t f_1960; // +0x1960
    uint64_t f_1968; // +0x1968
    uint64_t f_1970; // +0x1970
    uint8_t pad_28[0x18]; // +0x1978
    uint64_t f_1990; // +0x1990
    uint64_t f_1998; // +0x1998
    uint8_t pad_29[0x18]; // +0x19a0
    uint64_t f_19b8; // +0x19b8
    uint8_t pad_30[0x98]; // +0x19c0
    uint64_t f_1a58; // +0x1a58
    uint64_t f_1a60; // +0x1a60
    uint8_t pad_31[0x8]; // +0x1a68
    double f_1a70; // +0x1a70
    double f_1a78; // +0x1a78
    uint64_t f_1a80; // +0x1a80
    uint64_t f_1a88; // +0x1a88
    vec128 f_1a90; // +0x1a90
    uint8_t pad_32[0x18]; // +0x1aa0
    double f_1ab8; // +0x1ab8
    uint8_t pad_33[0xc]; // +0x1ac0
    uint32_t f_1acc; // +0x1acc
    uint8_t pad_34[0x8]; // +0x1ad0
    uint8_t f_1ad8; // +0x1ad8
    uint8_t pad_35[0xf6f]; // +0x1ad9
    vec128 f_2a48; // +0x2a48
    uint8_t pad_36[0x358]; // +0x2a58
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2c10ad0 = 0x2c10ad0u; // size=2404 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 44 0F 29 4C 24 50 44 0F 29 44 24 40 66 0F 29 7C
constexpr uint32_t fn_2c11780 = 0x2c11780u; // size=6541 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 66 44 0F 7F 84 24 90 03 00 00 66 0F 7F
constexpr uint32_t fn_2ca03a0 = 0x2ca03a0u; // size=127 AOB: 56 48 83 EC 20 48 89 CE 0F B6 C2 48 8D 0D ?? ?? ?? ?? 0F B6 14 08 48 8D 0D ?? ?? ?? ?? 48 8B 0C
constexpr uint32_t fn_2d2ad60 = 0x2d2ad60u; // size=1116 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 66 0F 29 74 24 30 4C 8B 39 49 8B 47 10 49 BE FF
constexpr uint32_t fn_30ccba0 = 0x30ccba0u; // size=464 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 48 83 B9 D0 14 00 00 00 78 43 48 8B B1 E0 14 00
constexpr uint32_t fn_30ccd70 = 0x30ccd70u; // size=338 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 40 02 00 00 48 83 7A 10 00 0F 85 ?? ?? ?? ?? 4C 89 CE
constexpr uint32_t fn_30cd190 = 0x30cd190u; // size=9281 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 3C 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 A0
constexpr uint32_t fn_30cf5e0 = 0x30cf5e0u; // size=705 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 4C 89 CB 4C 89 C7 48 83 B9 40 14 00 00 00 78 4A
constexpr uint32_t fn_30cfb40 = 0x30cfb40u; // size=252 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 44 89 CB 48 89 D6 48 89 CF 4D 8B 30 49 8B 46 10 80 B9 25 15
constexpr uint32_t fn_30cfc40 = 0x30cfc40u; // size=168 AOB: 56 57 48 81 EC 48 02 00 00 48 8B 3A 48 83 7F 10 00 75 79 48 89 CE 48 B8 00 00 00 00 00 00 00 80
constexpr uint32_t fn_3192c30 = 0x3192c30u; // size=218 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 4C 8B 31 49 83 7E 10 00 0F 85 ?? ?? ?? ?? 4C 89 C6 49
constexpr uint32_t fn_3192d10 = 0x3192d10u; // size=4660 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 30 28 00
constexpr uint32_t fn_3193f50 = 0x3193f50u; // size=3789 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0F 00 00 0F 29 B4 24 80 0F 00 00 48 89 CF 48 8B

} // namespace stalzoner_sdk::sr_client_screens_shop_scene
