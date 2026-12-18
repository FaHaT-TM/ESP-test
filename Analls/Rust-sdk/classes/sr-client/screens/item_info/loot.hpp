#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\loot.rs
namespace stalzoner_sdk::sr_client_screens_item_info_loot {

struct ScreensItemInfoLoot {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint8_t pad_03[0x1]; // +0x40
    vec128 f_41; // +0x41
    uint8_t pad_04[0xf]; // +0x51
    uint64_t f_60; // +0x60
    uint8_t pad_05[0x8]; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_06[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_07[0x20]; // +0xa8
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_08[0x8]; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_09[0x120]; // +0xf0
    uint64_t f_210; // +0x210
    uint8_t pad_10[0x478]; // +0x218
    uint64_t f_690; // +0x690
    uint8_t pad_11[0x818]; // +0x698
    uint64_t f_eb0; // +0xeb0
    uint8_t pad_12[0x10]; // +0xeb8
    vec128 f_ec8; // +0xec8
    vec128 f_ed8; // +0xed8
    uint8_t pad_13[0x230]; // +0xee8
    uint64_t f_1118; // +0x1118
    uint64_t f_1120; // +0x1120
    uint8_t pad_14[0x8]; // +0x1128
    uint64_t f_1130; // +0x1130
    uint64_t f_1138; // +0x1138
    uint8_t pad_15[0xb0]; // +0x1140
    uint64_t f_11f0; // +0x11f0
    uint64_t f_11f8; // +0x11f8
    uint8_t pad_16[0x10]; // +0x1200
    uint64_t f_1210; // +0x1210
    uint64_t f_1218; // +0x1218
    uint64_t f_1220; // +0x1220
    uint8_t pad_17[0x18]; // +0x1228
    uint64_t f_1240; // +0x1240
    uint64_t f_1248; // +0x1248
    uint64_t f_1250; // +0x1250
    uint8_t pad_18[0x18]; // +0x1258
    uint64_t f_1270; // +0x1270
    uint64_t f_1278; // +0x1278
    uint64_t f_1280; // +0x1280
    uint64_t f_1288; // +0x1288
    uint8_t pad_19[0x18]; // +0x1290
    uint64_t f_12a8; // +0x12a8
    uint64_t f_12b0; // +0x12b0
    uint64_t f_12b8; // +0x12b8
    uint64_t f_12c0; // +0x12c0
    uint64_t f_12c8; // +0x12c8
    uint8_t pad_20[0x10]; // +0x12d0
    uint64_t f_12e0; // +0x12e0
    uint8_t pad_21[0x8]; // +0x12e8
    uint64_t f_12f0; // +0x12f0
    uint64_t f_12f8; // +0x12f8
    uint8_t pad_22[0x28]; // +0x1300
    uint64_t f_1328; // +0x1328
    uint64_t f_1330; // +0x1330
    uint64_t f_1338; // +0x1338
    uint64_t f_1340; // +0x1340
    uint64_t f_1348; // +0x1348
    uint8_t pad_23[0x10]; // +0x1350
    uint64_t f_1360; // +0x1360
    uint64_t f_1368; // +0x1368
    uint64_t f_1370; // +0x1370
    uint64_t f_1378; // +0x1378
    uint64_t f_1380; // +0x1380
};

// Functions
constexpr uint32_t fn_1171510 = 0x1171510u; // size=2704 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 48 89 D7 48 89 54 24 28 48 39 91 18 11 00 00 0F 84
constexpr uint32_t fn_13e7830 = 0x13e7830u; // size=312 AOB: 56 48 81 EC B0 00 00 00 48 89 CE 4C 89 44 24 28 48 8B 05 ?? ?? ?? ?? 48 83 F8 02 0F 82 EE 00 00
constexpr uint32_t fn_1409490 = 0x1409490u; // size=906 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 4D 89 CE 4C 89 C3 48 89 D7 48 89 CE 4C 8B BC 24 C0
constexpr uint32_t fn_1409ae0 = 0x1409ae0u; // size=5153 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 66 44 0F 7F A4 24 F0 01 00 00 66 44 0F
constexpr uint32_t fn_140bff0 = 0x140bff0u; // size=773 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 89 C7 48 89 D6 49 89 CF 48 89 D1 4C
constexpr uint32_t fn_140d7c0 = 0x140d7c0u; // size=1726 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 4D 89 CF 4D 89 C4 48 89 D7 48 89 CE 4C

} // namespace stalzoner_sdk::sr_client_screens_item_info_loot
