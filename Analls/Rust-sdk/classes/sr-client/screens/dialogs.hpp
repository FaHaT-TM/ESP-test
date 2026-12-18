#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dialogs.rs
namespace stalzoner_sdk::sr_client_screens_dialogs {

struct ScreensDialogs {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x34]; // +0x60
    vec128 f_94; // +0x94
    uint8_t pad_03[0x4]; // +0xa4
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint8_t pad_04[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint8_t pad_05[0x10]; // +0xe8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_06[0x54]; // +0x120
    uint32_t f_174; // +0x174
    uint8_t pad_07[0x8]; // +0x178
    uint32_t f_180; // +0x180
    uint32_t f_184; // +0x184
    uint8_t pad_08[0x58]; // +0x188
    vec128 f_1e0; // +0x1e0
    uint8_t pad_09[0x30]; // +0x1f0
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint8_t pad_10[0x18]; // +0x230
    uint64_t f_248; // +0x248
    uint8_t pad_11[0x208]; // +0x250
    vec128 f_458; // +0x458
    uint64_t f_468; // +0x468
    vec128 f_470; // +0x470
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint64_t f_498; // +0x498
    uint64_t f_4a0; // +0x4a0
    double f_4a8; // +0x4a8
    uint64_t f_4b0; // +0x4b0
    float f_4b8; // +0x4b8
    uint8_t pad_12[0x36c]; // +0x4bc
    uint64_t f_828; // +0x828
    uint8_t pad_13[0x108]; // +0x830
    uint64_t f_938; // +0x938
    uint64_t f_940; // +0x940
    uint8_t pad_14[0x2468]; // +0x948
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_18b8280 = 0x18b8280u; // size=672 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 89 D6 44 89 C3 48 8B 52 20 48 39 DA
constexpr uint32_t fn_1955520 = 0x1955520u; // size=3470 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 66 0F 7F B4 24 20 07 00 00 48 89 94 24
constexpr uint32_t fn_32511a0 = 0x32511a0u; // size=6019 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 19 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 F0 18 00
constexpr uint32_t fn_33d4750 = 0x33d4750u; // size=379 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_33d4d90 = 0x33d4d90u; // size=379 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_34af0b0 = 0x34af0b0u; // size=1559 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 0D 00 00 4C 89 CB 4D 89 C6 48 89 D7 48 89 CE 4C
constexpr uint32_t fn_358a460 = 0x358a460u; // size=105 AOB: 56 57 48 83 EC 28 48 89 CE 41 81 78 10 A1 D1 00 00 75 37 48 8B BA A0 04 00 00 48 8B 47 10 48 B9
constexpr uint32_t fn_35b40d0 = 0x35b40d0u; // size=17461 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 10 30 00

} // namespace stalzoner_sdk::sr_client_screens_dialogs
