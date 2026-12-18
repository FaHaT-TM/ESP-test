#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\pda_screen.rs
namespace stalzoner_sdk::sr_client_screens_pda_pda_screen {

struct ScreensPdaPdaScreen {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x4]; // +0x28
    uint32_t f_2c; // +0x2c
    uint8_t pad_02[0x104]; // +0x30
    uint8_t f_134; // +0x134
    uint8_t pad_03[0x125b]; // +0x135
    uint64_t f_1390; // +0x1390
    uint8_t pad_04[0x20]; // +0x1398
    uint64_t f_13b8; // +0x13b8
    uint8_t pad_05[0x58]; // +0x13c0
    uint64_t f_1418; // +0x1418
    uint8_t pad_06[0x2e0]; // +0x1420
    uint64_t f_1700; // +0x1700
    uint8_t pad_07[0x4e8]; // +0x1708
    uint64_t f_1bf0; // +0x1bf0
    uint8_t pad_08[0x1e0]; // +0x1bf8
    uint8_t f_1dd8; // +0x1dd8
    uint8_t pad_09[0x59f]; // +0x1dd9
    uint64_t f_2378; // +0x2378
    uint8_t pad_10[0x338]; // +0x2380
    uint64_t f_26b8; // +0x26b8
    uint64_t f_26c0; // +0x26c0
    uint64_t f_26c8; // +0x26c8
    uint8_t pad_11[0x560]; // +0x26d0
    uint64_t f_2c30; // +0x2c30
    uint8_t pad_12[0x8]; // +0x2c38
    vec128 f_2c40; // +0x2c40
    uint64_t f_2c50; // +0x2c50
    uint64_t f_2c58; // +0x2c58
    uint64_t f_2c60; // +0x2c60
    uint8_t pad_13[0x1e]; // +0x2c68
    uint8_t f_2c86; // +0x2c86
};

// Functions
constexpr uint32_t fn_353b210 = 0x353b210u; // size=2132 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 09 00 00 44 0F 29 AC 24 B0 09 00 00 44 0F 29 A4
constexpr uint32_t fn_35eb2f0 = 0x35eb2f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 62 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_pda_pda_screen
