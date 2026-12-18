#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\territories.rs
namespace stalzoner_sdk::sr_client_screens_pda_territories {

struct ScreensPdaTerritories {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t f_78; // +0x78
    uint8_t pad_03[0x7]; // +0x79
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    uint8_t pad_04[0x8]; // +0xa0
    vec128 f_a8; // +0xa8
    uint8_t pad_05[0x8]; // +0xb8
    uint64_t f_c0; // +0xc0
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint8_t pad_06[0x38]; // +0xe8
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_07[0x38]; // +0x130
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_08[0x20]; // +0x178
    uint32_t f_198; // +0x198
    double f_19c; // +0x19c
    uint8_t pad_09[0x110]; // +0x1a4
    uint32_t f_2b4; // +0x2b4
    uint32_t f_2b8; // +0x2b8
    uint8_t pad_10[0x604]; // +0x2bc
    uint64_t f_8c0; // +0x8c0
    uint64_t f_8c8; // +0x8c8
    uint64_t f_8d0; // +0x8d0
    uint8_t pad_11[0x4e0]; // +0x8d8
    uint64_t f_db8; // +0xdb8
    uint8_t pad_12[0x1ff0]; // +0xdc0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2b83590 = 0x2b83590u; // size=795 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 49 8B 28 4C 8B 75 10 48 B8 FF FF FF FF
constexpr uint32_t fn_2c9c310 = 0x2c9c310u; // size=1627 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 94 24 C0 00 00 00 44 0F 29 8C
constexpr uint32_t fn_2c9c970 = 0x2c9c970u; // size=4299 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 4C 8B 52 10 49 8B 82 C0 08 00 00 48 8B
constexpr uint32_t fn_2c9da40 = 0x2c9da40u; // size=3013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 BC 24 E0 01 00 00 66 44 0F 29
constexpr uint32_t fn_2c9e610 = 0x2c9e610u; // size=512 AOB: 41 56 56 57 53 48 81 EC 08 01 00 00 0F 29 B4 24 F0 00 00 00 48 8B 41 10 4C 8B 88 C0 08 00 00 49
constexpr uint32_t fn_2d55330 = 0x2d55330u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 43 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_pda_territories
