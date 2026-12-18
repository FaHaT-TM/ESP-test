#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\waypoint_dialog.rs
namespace stalzoner_sdk::sr_client_screens_pda_waypoint_dialog {

struct ScreensPdaWaypointDialog {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0xb
    uint8_t f_f; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x28]; // +0x30
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x4]; // +0x60
    uint32_t f_64; // +0x64
    uint8_t pad_04[0x2b8]; // +0x68
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_05[0x34]; // +0x328
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_06[0x2c]; // +0x364
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_07[0x8]; // +0x3a0
    uint8_t f_3a8; // +0x3a8
    uint8_t pad_08[0x12f]; // +0x3a9
    uint32_t f_4d8; // +0x4d8
    uint32_t f_4dc; // +0x4dc
    uint8_t pad_09[0xc]; // +0x4e0
    uint32_t f_4ec; // +0x4ec
    uint32_t f_4f0; // +0x4f0
    uint8_t pad_10[0x2c]; // +0x4f4
    vec128 f_520; // +0x520
    uint8_t pad_11[0x8]; // +0x530
    vec128 f_538; // +0x538
    uint8_t pad_12[0x8]; // +0x548
    vec128 f_550; // +0x550
    uint8_t pad_13[0x8]; // +0x560
    vec128 f_568; // +0x568
    uint8_t pad_14[0x8]; // +0x578
    vec128 f_580; // +0x580
    uint8_t pad_15[0x8]; // +0x590
    vec128 f_598; // +0x598
    uint8_t pad_16[0x8]; // +0x5a8
    vec128 f_5b0; // +0x5b0
    uint64_t f_5c0; // +0x5c0
    vec128 f_5c8; // +0x5c8
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    vec128 f_5e8; // +0x5e8
    uint64_t f_5f8; // +0x5f8
    uint64_t f_600; // +0x600
    uint64_t f_608; // +0x608
    vec128 f_610; // +0x610
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint8_t pad_17[0x4]; // +0x638
    uint64_t f_63c; // +0x63c
    uint32_t f_644; // +0x644
    uint8_t f_648; // +0x648
    uint8_t f_649; // +0x649
    uint8_t pad_18[0x78e]; // +0x64a
    uint64_t f_dd8; // +0xdd8
    uint8_t pad_19[0x280]; // +0xde0
    uint32_t f_1060; // +0x1060
    uint8_t pad_20[0xcc]; // +0x1064
    uint64_t f_1130; // +0x1130
    uint64_t f_1138; // +0x1138
    uint8_t pad_21[0x20]; // +0x1140
    uint32_t f_1160; // +0x1160
    vec128 f_1164; // +0x1164
    uint8_t pad_22[0x944]; // +0x1174
    uint64_t f_1ab8; // +0x1ab8
    uint64_t f_1ac0; // +0x1ac0
    uint8_t pad_23[0x12e8]; // +0x1ac8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_20b9960 = 0x20b9960u; // size=294 AOB: 41 56 56 57 53 48 83 EC 38 48 89 D6 48 89 CF 48 8D 4C 24 2C 48 89 FA 41 B8 01 00 50 57 E8 EE 6E
constexpr uint32_t fn_20b9dd0 = 0x20b9dd0u; // size=960 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 05 00 00 0F 29 B4 24 30 05 00 00 4C 89 CF 4C 89
constexpr uint32_t fn_21a2d00 = 0x21a2d00u; // size=989 AOB: 56 57 53 48 81 EC 90 00 00 00 66 44 0F 7F A4 24 80 00 00 00 66 44 0F 7F 5C 24 70 44 0F 29 54 24
constexpr uint32_t fn_21a30e0 = 0x21a30e0u; // size=124 AOB: 56 57 53 48 83 EC 30 0F 29 74 24 20 B0 02 80 B9 49 06 00 00 00 75 1E 48 8B 81 00 06 00 00 48 BA
constexpr uint32_t fn_21a3160 = 0x21a3160u; // size=10801 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 04 00 00 44 0F 29 BC 24 30 04 00 00 44 0F 29 B4
constexpr uint32_t fn_21a5ba0 = 0x21a5ba0u; // size=4070 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 44 0F 29 9C 24 E0 00 00 00 44 0F 29 94
constexpr uint32_t fn_21a6b90 = 0x21a6b90u; // size=516 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 4C 89 CE 44 89 C3 89 D5 48 89 CF 0F B6 15 66 16 C3 02 44 89

} // namespace stalzoner_sdk::sr_client_screens_pda_waypoint_dialog
