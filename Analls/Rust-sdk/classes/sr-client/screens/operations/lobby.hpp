#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\lobby.rs
namespace stalzoner_sdk::sr_client_screens_operations_lobby {

struct ScreensOperationsLobby {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x8]; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x30]; // +0x90
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_06[0x20]; // +0xf0
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_07[0x10]; // +0x140
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_08[0x8]; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_09[0xb0]; // +0x170
    uint64_t f_220; // +0x220
    vec128 f_228; // +0x228
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_10[0x8]; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_11[0x18]; // +0x258
    uint64_t f_270; // +0x270
    uint8_t pad_12[0x48]; // +0x278
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_13[0x58]; // +0x2d8
    vec128 f_330; // +0x330
    uint8_t pad_14[0x18]; // +0x340
    uint64_t f_358; // +0x358
    uint8_t pad_15[0x48]; // +0x360
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_16[0x34]; // +0x3c0
    uint32_t f_3f4; // +0x3f4
    uint32_t f_3f8; // +0x3f8
    uint8_t pad_17[0x4]; // +0x3fc
    uint8_t f_400; // +0x400
    uint8_t pad_18[0x27]; // +0x401
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint8_t pad_19[0x3f0]; // +0x440
    vec128 f_830; // +0x830
    uint8_t pad_20[0x8]; // +0x840
    vec128 f_848; // +0x848
    uint8_t pad_21[0x8]; // +0x858
    vec128 f_860; // +0x860
    uint8_t pad_22[0x8]; // +0x870
    vec128 f_878; // +0x878
    uint8_t pad_23[0x8]; // +0x888
    vec128 f_890; // +0x890
    uint8_t pad_24[0x8]; // +0x8a0
    vec128 f_8a8; // +0x8a8
    uint8_t pad_25[0x8]; // +0x8b8
    vec128 f_8c0; // +0x8c0
    uint8_t pad_26[0x8]; // +0x8d0
    vec128 f_8d8; // +0x8d8
    uint8_t pad_27[0x8]; // +0x8e8
    vec128 f_8f0; // +0x8f0
    uint8_t pad_28[0x8]; // +0x900
    vec128 f_908; // +0x908
    uint8_t pad_29[0x28]; // +0x918
    double f_940; // +0x940
    uint8_t pad_30[0x5]; // +0x948
    uint8_t f_94d; // +0x94d
};

// Functions
constexpr uint32_t fn_15dad20 = 0x15dad20u; // size=1788 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0F 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 44
constexpr uint32_t fn_15e0990 = 0x15e0990u; // size=292 AOB: 41 57 41 56 56 57 53 48 81 EC 90 00 00 00 0F 29 BC 24 80 00 00 00 0F 29 74 24 70 48 89 CB 4C 89
constexpr uint32_t fn_1610b60 = 0x1610b60u; // size=690 AOB: 41 56 56 57 55 53 48 81 EC 90 02 00 00 48 89 D7 48 89 CE 48 8B 9A 38 04 00 00 B1 01 31 C0 F0 0F
constexpr uint32_t fn_1612520 = 0x1612520u; // size=4043 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 0F 29 BC 24 F0 01 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_16ec150 = 0x16ec150u; // size=3982 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 00 18 00
constexpr uint32_t fn_17852d0 = 0x17852d0u; // size=1355 AOB: 41 56 56 57 55 53 48 81 EC 00 0B 00 00 48 89 D7 48 89 CE 4C 8D B4 24 DC 04 00 00 48 8D 9C 24 D8
constexpr uint32_t fn_18231b0 = 0x18231b0u; // size=12265 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 2E 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 F0 2D
constexpr uint32_t fn_18280e0 = 0x18280e0u; // size=3799 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 4D 89 C6 49 89 D4 48 89 CB 48 81 C1 D8
constexpr uint32_t fn_1975af0 = 0x1975af0u; // size=472 AOB: 56 53 48 83 EC 28 48 89 CE 48 8B 82 28 04 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83

} // namespace stalzoner_sdk::sr_client_screens_operations_lobby
