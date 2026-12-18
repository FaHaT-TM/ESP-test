#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\overlay.rs
namespace stalzoner_sdk::sr_client_screens_inventory_overlay {

struct ScreensInventoryOverlay {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_02[0xb]; // +0x34
    uint32_t f_3f; // +0x3f
    uint8_t pad_03[0x5]; // +0x43
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    uint8_t pad_04[0xc]; // +0x64
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x20]; // +0xd8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_07[0x14]; // +0x120
    uint32_t f_134; // +0x134
    vec128 f_138; // +0x138
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint8_t pad_08[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_09[0x20]; // +0x160
    uint32_t f_180; // +0x180
    uint8_t pad_10[0x48]; // +0x184
    vec128 f_1cc; // +0x1cc
    vec128 f_1dc; // +0x1dc
    uint32_t f_1ec; // +0x1ec
    uint8_t pad_11[0x138]; // +0x1f0
    uint32_t f_328; // +0x328
    uint32_t f_32c; // +0x32c
    uint8_t pad_12[0xf20]; // +0x330
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_13[0xa0]; // +0x1260
    uint64_t f_1300; // +0x1300
    uint8_t pad_14[0x8]; // +0x1308
    uint32_t f_1310; // +0x1310
    uint32_t f_1314; // +0x1314
    uint8_t pad_15[0x20]; // +0x1318
    uint64_t f_1338; // +0x1338
    uint8_t pad_16[0x8]; // +0x1340
    uint64_t f_1348; // +0x1348
    uint64_t f_1350; // +0x1350
    uint8_t pad_17[0x8]; // +0x1358
    uint32_t f_1360; // +0x1360
    uint32_t f_1364; // +0x1364
    uint8_t pad_18[0x10]; // +0x1368
    uint32_t f_1378; // +0x1378
    uint32_t f_137c; // +0x137c
    uint8_t pad_19[0x8c]; // +0x1380
    uint32_t f_140c; // +0x140c
    uint32_t f_1410; // +0x1410
    uint32_t f_1414; // +0x1414
    uint8_t pad_20[0x1998]; // +0x1418
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_3598100 = 0x3598100u; // size=977 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 20 48 8B 71 20 4C 8B 46 10 48 B8 FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_35984e0 = 0x35984e0u; // size=2659 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 8B 69 20 48 8B 45 10 49 BC FF FF FF
constexpr uint32_t fn_35d8e20 = 0x35d8e20u; // size=5648 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? DA 2F D3 00 48 29 C4 0F 29 B4 24 D0 15 00
constexpr uint32_t fn_35da850 = 0x35da850u; // size=21365 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F AC 24 90

} // namespace stalzoner_sdk::sr_client_screens_inventory_overlay
