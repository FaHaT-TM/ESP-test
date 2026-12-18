#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\host.rs
namespace stalzoner_sdk::sr_client_screens_inventory_host {

struct ScreensInventoryHost {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x18]; // +0x90
    uint64_t f_a8; // +0xa8
    uint8_t pad_06[0x48]; // +0xb0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_07[0x38]; // +0x108
    uint64_t f_140; // +0x140
    uint8_t pad_08[0x28]; // +0x148
    uint32_t f_170; // +0x170
    vec128 f_174; // +0x174
    uint32_t f_184; // +0x184
    vec128 f_188; // +0x188
    uint8_t pad_09[0x38]; // +0x198
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_10[0xa0]; // +0x1e0
    uint32_t f_280; // +0x280
    uint8_t pad_11[0x5c]; // +0x284
    vec128 f_2e0; // +0x2e0
    uint8_t pad_12[0x30]; // +0x2f0
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_13[0x18]; // +0x328
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_14[0x168]; // +0x358
    uint32_t f_4c0; // +0x4c0
    uint32_t f_4c4; // +0x4c4
    uint8_t pad_15[0xc]; // +0x4c8
    uint32_t f_4d4; // +0x4d4
    uint32_t f_4d8; // +0x4d8
    uint8_t pad_16[0x34]; // +0x4dc
    uint64_t f_510; // +0x510
    uint64_t f_518; // +0x518
    uint8_t pad_17[0x2f8]; // +0x520
    uint32_t f_818; // +0x818
    uint32_t f_81c; // +0x81c
    uint8_t pad_18[0x18]; // +0x820
    uint64_t f_838; // +0x838
    uint64_t f_840; // +0x840
    uint64_t f_848; // +0x848
    uint8_t pad_19[0x178]; // +0x850
    vec128 f_9c8; // +0x9c8
    vec128 f_9d8; // +0x9d8
    vec128 f_9e8; // +0x9e8
    uint8_t pad_20[0x18]; // +0x9f8
    uint32_t f_a10; // +0xa10
    uint32_t f_a14; // +0xa14
    uint8_t pad_21[0xc]; // +0xa18
    uint32_t f_a24; // +0xa24
    uint32_t f_a28; // +0xa28
    uint8_t pad_22[0xfc]; // +0xa2c
    uint64_t f_b28; // +0xb28
    uint64_t f_b30; // +0xb30
    uint64_t f_b38; // +0xb38
    uint64_t f_b40; // +0xb40
    uint64_t f_b48; // +0xb48
    double f_b50; // +0xb50
    uint64_t f_b58; // +0xb58
    uint64_t f_b60; // +0xb60
    uint8_t pad_23[0x3fc]; // +0xb68
    uint32_t f_f64; // +0xf64
    uint8_t pad_24[0x4]; // +0xf68
    uint32_t f_f6c; // +0xf6c
    uint8_t pad_25[0x10]; // +0xf70
    uint32_t f_f80; // +0xf80
    uint8_t pad_26[0xc]; // +0xf84
    uint32_t f_f90; // +0xf90
    float f_f94; // +0xf94
    uint32_t f_f98; // +0xf98
    uint32_t f_f9c; // +0xf9c
    uint8_t pad_27[0x4]; // +0xfa0
    float f_fa4; // +0xfa4
    float f_fa8; // +0xfa8
    float f_fac; // +0xfac
    uint8_t pad_28[0x218]; // +0xfb0
    uint32_t f_11c8; // +0x11c8
    uint32_t f_11cc; // +0x11cc
    uint8_t pad_29[0x58]; // +0x11d0
    uint64_t f_1228; // +0x1228
    uint8_t pad_30[0x20]; // +0x1230
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_31[0x20]; // +0x1260
    uint64_t f_1280; // +0x1280
    uint64_t f_1288; // +0x1288
    uint8_t pad_32[0x38]; // +0x1290
    uint64_t f_12c8; // +0x12c8
    uint64_t f_12d0; // +0x12d0
    uint8_t pad_33[0x18]; // +0x12d8
    uint64_t f_12f0; // +0x12f0
    uint64_t f_12f8; // +0x12f8
    uint64_t f_1300; // +0x1300
    uint8_t pad_34[0x8]; // +0x1308
    uint32_t f_1310; // +0x1310
    uint32_t f_1314; // +0x1314
    uint8_t pad_35[0x8]; // +0x1318
    uint32_t f_1320; // +0x1320
    uint8_t pad_36[0x4c]; // +0x1324
    uint32_t f_1370; // +0x1370
    uint32_t f_1374; // +0x1374
    uint32_t f_1378; // +0x1378
    uint32_t f_137c; // +0x137c
    uint8_t pad_37[0x8]; // +0x1380
    uint64_t f_1388; // +0x1388
    uint64_t f_1390; // +0x1390
    uint8_t pad_38[0x10]; // +0x1398
    vec128 f_13a8; // +0x13a8
    uint32_t f_13b8; // +0x13b8
    uint32_t f_13bc; // +0x13bc
    uint64_t f_13c0; // +0x13c0
    uint32_t f_13c8; // +0x13c8
    uint32_t f_13cc; // +0x13cc
    vec128 f_13d0; // +0x13d0
    uint32_t f_13e0; // +0x13e0
    vec128 f_13e4; // +0x13e4
    uint32_t f_13f4; // +0x13f4
    vec128 f_13f8; // +0x13f8
    uint32_t f_1408; // +0x1408
    uint32_t f_140c; // +0x140c
    uint32_t f_1410; // +0x1410
    uint8_t f_1414; // +0x1414
    uint8_t pad_39[0x9]; // +0x1415
    uint8_t f_141e; // +0x141e
    uint8_t pad_40[0x1]; // +0x141f
    uint8_t f_1420; // +0x1420
    uint8_t f_1421; // +0x1421
    uint8_t f_1422; // +0x1422
    uint8_t pad_41[0xa]; // +0x1423
    uint8_t f_142d; // +0x142d
    uint8_t pad_42[0x3]; // +0x142e
    uint8_t f_1431; // +0x1431
};

// Functions
constexpr uint32_t fn_20de0e0 = 0x20de0e0u; // size=35689 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 04 00 00 44 0F 29 BC 24 70 04 00 00 44 0F 29 B4
constexpr uint32_t fn_2189a90 = 0x2189a90u; // size=1611 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 48 89 CE 48 8B B9 40 0B 00 00 48 85 FF 74 30 48 8B 86 48 0B
constexpr uint32_t fn_218a0e0 = 0x218a0e0u; // size=101 AOB: 48 83 EC 28 48 8B 91 30 0B 00 00 48 B8 FF FF FF FF FF FF FF 7F 48 39 42 10 73 3C B0 01 80 BA 69
constexpr uint32_t fn_218a1b0 = 0x218a1b0u; // size=7248 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 44 0F 29 BC 24 60 03 00 00 44 0F 29 B4
constexpr uint32_t fn_218be00 = 0x218be00u; // size=295 AOB: 56 57 53 48 83 EC 20 48 8B 81 30 0B 00 00 48 8B 50 10 49 B8 FF FF FF FF FF FF FF 7F 4C 39 C2 0F
constexpr uint32_t fn_218c2d0 = 0x218c2d0u; // size=98 AOB: 48 83 EC 28 48 8B 81 30 0B 00 00 48 BA FF FF FF FF FF FF FF 7F 48 39 50 10 73 39 80 B8 69 13 00
constexpr uint32_t fn_218c340 = 0x218c340u; // size=1017 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 0F 29 74 24 30 48 89 CB C6 81 6E 0B 00 00 02 4C
constexpr uint32_t fn_218c810 = 0x218c810u; // size=5915 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 0F 7F BC 24 80 00 00 00 66 0F 7F 74
constexpr uint32_t fn_218df30 = 0x218df30u; // size=273 AOB: 41 56 56 57 53 48 83 EC 28 C6 81 6C 0B 00 00 00 C6 81 71 0B 00 00 00 48 8B 81 30 0B 00 00 48 83
constexpr uint32_t fn_218e050 = 0x218e050u; // size=201 AOB: 41 56 56 57 55 53 48 83 EC 20 48 89 D7 48 89 CE C6 81 6C 0B 00 00 01 48 89 91 50 03 00 00 48 89
constexpr uint32_t fn_218e120 = 0x218e120u; // size=530 AOB: 41 56 56 57 55 53 48 83 EC 20 4C 89 CE 44 89 C3 89 D5 48 89 CF C6 81 6E 0B 00 00 02 0F B6 15 D1

} // namespace stalzoner_sdk::sr_client_screens_inventory_host
