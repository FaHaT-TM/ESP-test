#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\vendor\input.rs
namespace stalzoner_sdk::sr_client_screens_vendor_input {

struct ScreensVendorInput {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x1]; // +0xc
    uint32_t f_d; // +0xd
    uint8_t pad_02[0x7]; // +0x11
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint8_t pad_03[0x4c]; // +0x48
    float f_94; // +0x94
    uint32_t f_98; // +0x98
    uint8_t pad_04[0x34]; // +0x9c
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x54]; // +0xd8
    uint32_t f_12c; // +0x12c
    uint8_t pad_06[0x24]; // +0x130
    uint32_t f_154; // +0x154
    uint8_t pad_07[0x80]; // +0x158
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_08[0x8]; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_09[0x1b4]; // +0x1f4
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_10[0x48]; // +0x3b8
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
    uint8_t pad_11[0x8]; // +0x410
    double f_418; // +0x418
    uint8_t pad_12[0x30]; // +0x420
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_13[0x168]; // +0x460
    uint32_t f_5c8; // +0x5c8
    uint8_t pad_14[0x9f4]; // +0x5cc
    uint64_t f_fc0; // +0xfc0
    uint8_t pad_15[0x20]; // +0xfc8
    uint32_t f_fe8; // +0xfe8
    vec128 f_fec; // +0xfec
    uint8_t pad_16[0x214]; // +0xffc
    uint64_t f_1210; // +0x1210
    uint32_t f_1218; // +0x1218
    uint32_t f_121c; // +0x121c
    uint64_t f_1220; // +0x1220
    uint32_t f_1228; // +0x1228
    uint8_t pad_17[0xc]; // +0x122c
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
    uint8_t pad_18[0x8]; // +0x1248
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint64_t f_1260; // +0x1260
    uint64_t f_1268; // +0x1268
    uint64_t f_1270; // +0x1270
    uint8_t pad_19[0x60]; // +0x1278
    uint64_t f_12d8; // +0x12d8
    uint64_t f_12e0; // +0x12e0
    uint64_t f_12e8; // +0x12e8
    uint8_t pad_20[0x8]; // +0x12f0
    uint32_t f_12f8; // +0x12f8
    uint32_t f_12fc; // +0x12fc
    uint32_t f_1300; // +0x1300
    uint8_t pad_21[0x4]; // +0x1304
    vec128 f_1308; // +0x1308
    uint8_t pad_22[0x58]; // +0x1318
    uint64_t f_1370; // +0x1370
    uint8_t pad_23[0x91]; // +0x1378
    uint8_t f_1409; // +0x1409
    uint8_t f_140a; // +0x140a
};

// Functions
constexpr uint32_t fn_2745840 = 0x2745840u; // size=11001 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 06 00 00 0F 29 B4 24 20 06 00 00 4C 89 8C 24 C0
constexpr uint32_t fn_2748670 = 0x2748670u; // size=443 AOB: 41 57 41 56 56 57 55 53 48 83 EC 48 0F 29 7C 24 30 0F 29 74 24 20 31 C0 83 B9 C0 0F 00 00 FE 0F
constexpr uint32_t fn_2748830 = 0x2748830u; // size=1603 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 05 00 00 0F 29 B4 24 90 05 00 00 80 BC 24 38 06

} // namespace stalzoner_sdk::sr_client_screens_vendor_input
