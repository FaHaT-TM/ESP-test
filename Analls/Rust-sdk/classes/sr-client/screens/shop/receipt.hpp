#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\receipt.rs
namespace stalzoner_sdk::sr_client_screens_shop_receipt {

struct ScreensShopReceipt {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x4]; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x78
    uint32_t f_7c; // +0x7c
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_04[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_05[0x8]; // +0xc8
    uint32_t f_d0; // +0xd0
    uint32_t f_d4; // +0xd4
    uint32_t f_d8; // +0xd8
    uint8_t pad_06[0x6]; // +0xdc
    vec128 f_e2; // +0xe2
    vec128 f_f2; // +0xf2
    uint32_t f_102; // +0x102
    uint8_t f_106; // +0x106
    uint8_t f_107; // +0x107
    uint8_t f_108; // +0x108
    uint8_t pad_07[0x3f]; // +0x109
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint8_t pad_08[0xa4]; // +0x150
    uint32_t f_1f4; // +0x1f4
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    vec128 f_218; // +0x218
    uint8_t pad_09[0x150]; // +0x228
    uint64_t f_378; // +0x378
    uint8_t pad_10[0xe22]; // +0x380
    uint32_t f_11a2; // +0x11a2
    uint8_t pad_11[0x27a]; // +0x11a6
    uint64_t f_1420; // +0x1420
    uint8_t pad_12[0x88]; // +0x1428
    uint32_t f_14b0; // +0x14b0
    uint32_t f_14b4; // +0x14b4
    uint8_t pad_13[0x6]; // +0x14b8
    vec128 f_14be; // +0x14be
    vec128 f_14ce; // +0x14ce
    uint32_t f_14de; // +0x14de
};

// Functions
constexpr uint32_t fn_30cfcf0 = 0x30cfcf0u; // size=1117 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC C0 08 00 00 0F 29 B4 24 B0 08 00 00 48 89 CE 80 BA E0 14
constexpr uint32_t fn_30d0150 = 0x30d0150u; // size=1707 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 36 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 4C 8B 3A 49
constexpr uint32_t fn_3153ab0 = 0x3153ab0u; // size=5278 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 06 00 00 66 44 0F 7F AC 24 30 06 00 00 66 44 0F
constexpr uint32_t fn_3195010 = 0x3195010u; // size=1235 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 83 BA B0 60 00 00 FF 0F 84 36 04 00

} // namespace stalzoner_sdk::sr_client_screens_shop_receipt
