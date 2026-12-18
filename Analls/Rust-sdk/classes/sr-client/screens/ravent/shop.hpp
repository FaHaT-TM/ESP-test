#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\shop.rs
namespace stalzoner_sdk::sr_client_screens_ravent_shop {

struct ScreensRaventShop {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0xe]; // +0x58
    uint32_t f_66; // +0x66
    uint8_t pad_03[0xe]; // +0x6a
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x40]; // +0x80
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x50]; // +0xe0
    uint32_t f_130; // +0x130
    vec128 f_134; // +0x134
    uint32_t f_144; // +0x144
    uint8_t pad_06[0x80]; // +0x148
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_07[0x8]; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_08[0xc]; // +0x1f4
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_09[0x4]; // +0x218
    uint32_t f_21c; // +0x21c
    uint8_t pad_10[0x7c]; // +0x220
    uint32_t f_29c; // +0x29c
    uint8_t pad_11[0x198]; // +0x2a0
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_12[0x28]; // +0x448
    uint64_t f_470; // +0x470
    uint8_t pad_13[0x68]; // +0x478
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_14[0x10]; // +0x4e8
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_15[0x8]; // +0x500
    uint64_t f_508; // +0x508
    uint8_t pad_16[0x24]; // +0x510
    uint32_t f_534; // +0x534
    uint64_t f_538; // +0x538
    uint8_t pad_17[0x5c8]; // +0x540
    uint64_t f_b08; // +0xb08
    uint64_t f_b10; // +0xb10
    uint8_t pad_18[0x8]; // +0xb18
    uint64_t f_b20; // +0xb20
    uint64_t f_b28; // +0xb28
    uint8_t pad_19[0x8]; // +0xb30
    uint64_t f_b38; // +0xb38
    uint64_t f_b40; // +0xb40
    uint8_t pad_20[0x20]; // +0xb48
    uint64_t f_b68; // +0xb68
    uint64_t f_b70; // +0xb70
    uint8_t pad_21[0x20]; // +0xb78
    uint64_t f_b98; // +0xb98
    uint64_t f_ba0; // +0xba0
    uint8_t pad_22[0x8]; // +0xba8
    uint64_t f_bb0; // +0xbb0
    uint64_t f_bb8; // +0xbb8
    uint8_t pad_23[0x8]; // +0xbc0
    uint64_t f_bc8; // +0xbc8
    uint64_t f_bd0; // +0xbd0
    uint8_t pad_24[0x8]; // +0xbd8
    uint64_t f_be0; // +0xbe0
    uint64_t f_be8; // +0xbe8
    uint8_t pad_25[0x8]; // +0xbf0
    uint64_t f_bf8; // +0xbf8
    uint64_t f_c00; // +0xc00
    uint8_t pad_26[0x8]; // +0xc08
    uint64_t f_c10; // +0xc10
    uint64_t f_c18; // +0xc18
    uint8_t pad_27[0x8]; // +0xc20
    uint64_t f_c28; // +0xc28
    uint64_t f_c30; // +0xc30
    uint8_t pad_28[0x8]; // +0xc38
    uint64_t f_c40; // +0xc40
    uint64_t f_c48; // +0xc48
    uint8_t pad_29[0x8]; // +0xc50
    uint64_t f_c58; // +0xc58
    uint8_t pad_30[0x40]; // +0xc60
    double f_ca0; // +0xca0
    uint32_t f_ca8; // +0xca8
    uint8_t pad_31[0x314]; // +0xcac
    uint64_t f_fc0; // +0xfc0
    uint8_t pad_32[0x248]; // +0xfc8
    uint64_t f_1210; // +0x1210
    uint64_t f_1218; // +0x1218
    uint64_t f_1220; // +0x1220
    uint32_t f_1228; // +0x1228
    uint8_t pad_33[0xc]; // +0x122c
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
    uint8_t pad_34[0x8]; // +0x1248
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint64_t f_1260; // +0x1260
    uint64_t f_1268; // +0x1268
    uint64_t f_1270; // +0x1270
    uint8_t pad_35[0x60]; // +0x1278
    uint64_t f_12d8; // +0x12d8
    uint64_t f_12e0; // +0x12e0
    uint64_t f_12e8; // +0x12e8
    uint64_t f_12f0; // +0x12f0
    uint32_t f_12f8; // +0x12f8
    uint32_t f_12fc; // +0x12fc
    uint32_t f_1300; // +0x1300
    uint8_t pad_36[0x4]; // +0x1304
    uint32_t f_1308; // +0x1308
    uint8_t pad_37[0x8]; // +0x130c
    uint32_t f_1314; // +0x1314
    uint32_t f_1318; // +0x1318
    uint32_t f_131c; // +0x131c
    uint8_t pad_38[0x40]; // +0x1320
    uint32_t f_1360; // +0x1360
    uint32_t f_1364; // +0x1364
    uint8_t pad_39[0x8c]; // +0x1368
    uint32_t f_13f4; // +0x13f4
    uint32_t f_13f8; // +0x13f8
    uint8_t pad_40[0xd]; // +0x13fc
    uint8_t f_1409; // +0x1409
    uint8_t f_140a; // +0x140a
    uint8_t pad_41[0x1]; // +0x140b
    uint32_t f_140c; // +0x140c
    uint32_t f_1410; // +0x1410
    uint8_t pad_42[0x199c]; // +0x1414
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25e1da0 = 0x25e1da0u; // size=73624 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 9A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 70 9A
constexpr uint32_t fn_273c4f0 = 0x273c4f0u; // size=2342 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 44 0F 29 BC 24 B0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_273ce20 = 0x273ce20u; // size=22878 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 05 00 00 44 0F 29 BC 24 20 05 00 00 44 0F 29 B4
constexpr uint32_t fn_2770f00 = 0x2770f00u; // size=7563 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 06 00 00 44 0F 29 BC 24 30 06 00 00 44 0F 29 B4
constexpr uint32_t fn_2886340 = 0x2886340u; // size=4960 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 0A 00 00 0F 29 B4 24 B0 0A 00 00 48 89 CE 41 8B

} // namespace stalzoner_sdk::sr_client_screens_ravent_shop
