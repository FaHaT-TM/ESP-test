#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\mod.rs
namespace stalzoner_sdk::sr_client_screens_barter_mod {

struct ScreensBarterMod {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x5
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x8]; // +0x30
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint8_t pad_04[0x16]; // +0x48
    uint8_t f_5e; // +0x5e
    uint8_t pad_05[0x1]; // +0x5f
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_06[0x18]; // +0x70
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_07[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_08[0x10]; // +0xb8
    uint32_t f_c8; // +0xc8
    uint32_t f_cc; // +0xcc
    uint32_t f_d0; // +0xd0
    uint8_t pad_09[0x4]; // +0xd4
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_10[0x18]; // +0xf0
    uint64_t f_108; // +0x108
    uint8_t pad_11[0x28]; // +0x110
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_12[0x18]; // +0x148
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_13[0x8]; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_14[0x4]; // +0x190
    uint32_t f_194; // +0x194
    uint8_t pad_15[0xc]; // +0x198
    vec128 f_1a4; // +0x1a4
    uint32_t f_1b4; // +0x1b4
    uint8_t pad_16[0x8]; // +0x1b8
    uint32_t f_1c0; // +0x1c0
    uint8_t pad_17[0x4]; // +0x1c4
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_18[0x4a0]; // +0x1d0
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
    uint8_t pad_19[0x10]; // +0x680
    uint64_t f_690; // +0x690
    uint8_t pad_20[0x8]; // +0x698
    uint64_t f_6a0; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint64_t f_6b8; // +0x6b8
    uint8_t pad_21[0xb78]; // +0x6c0
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
    uint8_t pad_22[0x8]; // +0x1248
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_23[0x114]; // +0x1260
    uint32_t f_1374; // +0x1374
    uint8_t pad_24[0x7c]; // +0x1378
    uint32_t f_13f4; // +0x13f4
    uint32_t f_13f8; // +0x13f8
    uint8_t pad_25[0x10]; // +0x13fc
    uint32_t f_140c; // +0x140c
    uint32_t f_1410; // +0x1410
};

// Functions
constexpr uint32_t fn_13fc4c0 = 0x13fc4c0u; // size=1204 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 48 8B 82 70 01 00 00 83 78 10 0F 0F 85
constexpr uint32_t fn_13fc980 = 0x13fc980u; // size=26065 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 05 00 00 66 44 0F 7F BC 24 30 05 00 00 66 44 0F
constexpr uint32_t fn_1402f60 = 0x1402f60u; // size=3534 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 8C 24 90 01 00 00 44 0F 29 84
constexpr uint32_t fn_1403d30 = 0x1403d30u; // size=3206 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0A 00 00 0F 29 B4 24 90 0A 00 00 4C 89 8C 24 A8
constexpr uint32_t fn_14049c0 = 0x14049c0u; // size=212 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 48 8B 81 70 01 00 00 83 78 10 0F 0F 85 ?? ?? ?? ?? 83 78 18
constexpr uint32_t fn_1404be0 = 0x1404be0u; // size=315 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 89 D0 48 89 CE 48 8D 15 ?? ?? ?? ?? 41 B8 25 00
constexpr uint32_t fn_14f8bb0 = 0x14f8bb0u; // size=4026 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 44 0F 29 84 24 00 02 00 00 66 0F 7F BC
constexpr uint32_t fn_2971510 = 0x2971510u; // size=3363 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 80 04 00 00 48 8B 81 C8 01 00 00 48 C7 81 C8 01 00 00
constexpr uint32_t fn_2f5be40 = 0x2f5be40u; // size=3480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 04 00 00 48 8B 81 40 51 08 00 48 C7 81 40 51 08

} // namespace stalzoner_sdk::sr_client_screens_barter_mod
