#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\game\mod.rs
namespace stalzoner_sdk::sr_client_game_mod {

struct GameMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    vec128 f_1c; // +0x1c
    uint8_t pad_02[0x4]; // +0x2c
    vec128 f_30; // +0x30
    uint8_t pad_03[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x20]; // +0x68
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0xf8]; // +0xa8
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_07[0xa0]; // +0x1b0
    uint64_t f_250; // +0x250
    uint8_t pad_08[0x3c]; // +0x258
    uint32_t f_294; // +0x294
    uint32_t f_298; // +0x298
    uint32_t f_29c; // +0x29c
    uint8_t pad_09[0x8]; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_10[0x60]; // +0x2c0
    uint64_t f_320; // +0x320
    uint8_t pad_11[0x8]; // +0x328
    uint64_t f_330; // +0x330
    uint8_t pad_12[0x158]; // +0x338
    uint64_t f_490; // +0x490
    uint8_t pad_13[0x128]; // +0x498
    uint64_t f_5c0; // +0x5c0
    uint8_t pad_14[0xa8]; // +0x5c8
    uint64_t f_670; // +0x670
    uint8_t pad_15[0x30]; // +0x678
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_16[0x70]; // +0x6b8
    uint64_t f_728; // +0x728
    uint8_t pad_17[0xc]; // +0x730
    float f_73c; // +0x73c
    uint8_t pad_18[0x20]; // +0x740
    uint64_t f_760; // +0x760
    double f_768; // +0x768
    float f_770; // +0x770
    uint8_t pad_19[0x20]; // +0x774
    uint8_t f_794; // +0x794
    uint8_t pad_tail[0x3];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x47871d8u; // size=1944 align=8 drop=0x13a7200 methods=2

// Heap globals
constexpr uint32_t g_ptr_4db87b8 = 0x4db87b8u; // val=0x1cacb30ee80 xrefs=6
constexpr uint32_t g_ptr_4db8820 = 0x4db8820u; // val=0x1caa61310c0 xrefs=6
constexpr uint32_t g_ptr_4db8830 = 0x4db8830u; // val=0x1cacb30eee0 xrefs=3
constexpr uint32_t g_ptr_4db88d0 = 0x4db88d0u; // val=0x1caa61e66c0 xrefs=7
constexpr uint32_t g_ptr_4db88f0 = 0x4db88f0u; // val=0x1caa61abb80 xrefs=7
constexpr uint32_t g_ptr_4db8910 = 0x4db8910u; // val=0x1caa6165900 xrefs=3
constexpr uint32_t g_ptr_4db8928 = 0x4db8928u; // val=0x1caa6165800 xrefs=7

// Functions
constexpr uint32_t fn_1270920 = 0x1270920u; // size=23802 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 0B 00 00 44 0F 29 9C 24 A0 0B 00 00 44 0F 29 94
constexpr uint32_t fn_1276620 = 0x1276620u; // size=25097 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0B 00 00 66 44 0F 29 A4 24 C0 0B 00 00 66 44 0F
constexpr uint32_t fn_127c9e0 = 0x127c9e0u; // size=3767 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 4C 89 CB 4D 89 C6 48 89 94 24 18 01 00
constexpr uint32_t fn_127d8a0 = 0x127d8a0u; // size=3839 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 4D 89 CE 4D 89 C7 48 89 94 24 28 01 00
constexpr uint32_t fn_127e7a0 = 0x127e7a0u; // size=3753 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 4C 89 CB 4D 89 C6 48 89 94 24 18 01 00
constexpr uint32_t fn_13e7970 = 0x13e7970u; // size=1348 AOB: 41 56 56 57 53 48 81 EC 38 06 00 00 0F 29 B4 24 20 06 00 00 4C 89 C7 48 89 D3 48 89 CE 48 8D 8C
constexpr uint32_t fn_14169a0 = 0x14169a0u; // size=287 AOB: 56 48 81 EC A0 00 00 00 48 89 CE E8 ?? ?? ?? ?? 48 85 C0 0F 84 ?? ?? ?? ?? 48 FF 86 78 48 01 00
constexpr uint32_t fn_141ede0 = 0x141ede0u; // size=8488 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 75 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 A0
constexpr uint32_t fn_1420ff0 = 0x1420ff0u; // size=1055 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 4C 89 C6 48 89 D7 48 89 CB 48 81 C1 E0 9A
constexpr uint32_t fn_1576fe0 = 0x1576fe0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 35 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577090 = 0x1577090u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577140 = 0x1577140u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_15771f0 = 0x15771f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_15772a0 = 0x15772a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577350 = 0x1577350u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577400 = 0x1577400u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_15774b0 = 0x15774b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577560 = 0x1577560u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577610 = 0x1577610u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_15776c0 = 0x15776c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577770 = 0x1577770u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577820 = 0x1577820u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_15778d0 = 0x15778d0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577980 = 0x1577980u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1577a30 = 0x1577a30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_game_mod
