#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\matchmaking\incident.rs
namespace stalzoner_sdk::sr_client_screens_matchmaking_incident {

struct ScreensMatchmakingIncident {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint64_t f_78; // +0x78
    uint8_t pad_02[0xc]; // +0x80
    double f_8c; // +0x8c
    uint8_t pad_03[0x4]; // +0x94
    vec128 f_98; // +0x98
    uint32_t f_a8; // +0xa8
    vec128 f_ac; // +0xac
    double f_bc; // +0xbc
    uint8_t pad_04[0x4]; // +0xc4
    vec128 f_c8; // +0xc8
    uint32_t f_d8; // +0xd8
    vec128 f_dc; // +0xdc
    double f_ec; // +0xec
    uint8_t pad_05[0x4]; // +0xf4
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    uint8_t pad_06[0x3d0]; // +0x150
    vec128 f_520; // +0x520
    uint8_t pad_07[0x8]; // +0x530
    vec128 f_538; // +0x538
    uint8_t pad_08[0x8]; // +0x548
    vec128 f_550; // +0x550
    uint8_t pad_09[0x8]; // +0x560
    vec128 f_568; // +0x568
    uint8_t pad_10[0x8]; // +0x578
    vec128 f_580; // +0x580
    uint8_t pad_11[0x8]; // +0x590
    vec128 f_598; // +0x598
    uint8_t pad_12[0x8]; // +0x5a8
    vec128 f_5b0; // +0x5b0
    uint8_t pad_13[0x8]; // +0x5c0
    vec128 f_5c8; // +0x5c8
    uint8_t pad_14[0x8]; // +0x5d8
    vec128 f_5e0; // +0x5e0
    uint8_t pad_15[0x8]; // +0x5f0
    vec128 f_5f8; // +0x5f8
    uint8_t pad_16[0x28]; // +0x608
    double f_630; // +0x630
    uint8_t pad_17[0x5]; // +0x638
    uint8_t f_63d; // +0x63d
    uint8_t pad_18[0x2772]; // +0x63e
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_198cfa0 = 0x198cfa0u; // size=480 AOB: 56 57 53 48 83 EC 20 48 89 CE 48 8B 82 F8 00 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F
constexpr uint32_t fn_1caef70 = 0x1caef70u; // size=1246 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 48 89 CE 48 89 54 24 40 4C 89 44 24 50
constexpr uint32_t fn_1caf450 = 0x1caf450u; // size=6835 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CD 4C 8B A2 F8
constexpr uint32_t fn_1cb0f10 = 0x1cb0f10u; // size=3885 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 10 18 00
constexpr uint32_t fn_1f19570 = 0x1f19570u; // size=7593 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 19 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 30 19 00
constexpr uint32_t fn_1f1b320 = 0x1f1b320u; // size=400 AOB: 41 56 56 57 55 53 48 83 EC 20 81 FA 01 00 52 6D 74 3E 81 FA 00 00 52 6D 0F 85 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_1f1b4b0 = 0x1f1b4b0u; // size=25044 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 32 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 A0 32
constexpr uint32_t fn_1f21690 = 0x1f21690u; // size=609 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 48 89 D7 49 89 CE 48 8D B1 F8 00 00 00 48 89 F1 E8 4D

} // namespace stalzoner_sdk::sr_client_screens_matchmaking_incident
