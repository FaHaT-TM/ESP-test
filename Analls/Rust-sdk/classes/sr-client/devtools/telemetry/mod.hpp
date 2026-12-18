#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\telemetry\mod.rs
namespace stalzoner_sdk::sr_client_devtools_telemetry_mod {

struct DevtoolsTelemetryMod {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint8_t pad_02[0x4]; // +0x54
    uint32_t f_58; // +0x58
    uint64_t f_5c; // +0x5c
    uint32_t f_64; // +0x64
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    vec128 f_f0; // +0xf0
    uint32_t f_100; // +0x100
    uint8_t pad_03[0x8]; // +0x104
    uint32_t f_10c; // +0x10c
    uint32_t f_110; // +0x110
    uint32_t f_114; // +0x114
    uint64_t f_118; // +0x118
    uint32_t f_120; // +0x120
    uint8_t pad_04[0x114]; // +0x124
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_05[0x160]; // +0x248
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_06[0xa0]; // +0x3b8
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
    uint8_t pad_07[0x1d8]; // +0x468
    vec128 f_640; // +0x640
    vec128 f_650; // +0x650
    vec128 f_660; // +0x660
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint32_t f_688; // +0x688
    uint8_t pad_08[0xc]; // +0x68c
    vec128 f_698; // +0x698
    vec128 f_6a8; // +0x6a8
    uint64_t f_6b8; // +0x6b8
    uint32_t f_6c0; // +0x6c0
};

// Heap globals
constexpr uint32_t g_ptr_4dbf740 = 0x4dbf740u; // val=0x1caa7e000e0 xrefs=3

// Functions
constexpr uint32_t fn_1172b10 = 0x1172b10u; // size=9601 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 08 00 00 66 44 0F 29 AC 24 A0 08 00 00 66 44 0F
constexpr uint32_t fn_11b1710 = 0x11b1710u; // size=982 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 84 24 C0 00 00 00 0F 29 BC 24
constexpr uint32_t fn_2d69ec0 = 0x2d69ec0u; // size=1272 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 4C 8B AC 24 B8 01 00 00 4C 8B A4 24 B0
constexpr uint32_t fn_2eae6c0 = 0x2eae6c0u; // size=3220 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 0F 29 BC 24 90 03 00 00 0F 29 B4 24 80
constexpr uint32_t fn_2eaf360 = 0x2eaf360u; // size=585 AOB: 56 57 48 81 EC 68 07 00 00 48 8B 01 48 C7 01 02 00 00 00 48 83 F8 02 0F 84 ?? ?? ?? ?? 48 89 CA
constexpr uint32_t fn_2f51a80 = 0x2f51a80u; // size=198 AOB: 56 57 48 83 EC 58 48 89 CE 49 83 F8 2F BF 2F 00 00 00 49 0F 42 F8 4D 85 C0 74 17 0F 1F 44 00 00

} // namespace stalzoner_sdk::sr_client_devtools_telemetry_mod
