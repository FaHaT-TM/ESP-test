#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\researcher\layer.rs
namespace stalzoner_sdk::sr_client_screens_researcher_layer {

struct ScreensResearcherLayer {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0xa]; // +0x6
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x80]; // +0x40
    vec128 f_c0; // +0xc0
    uint8_t pad_03[0xb0]; // +0xd0
    vec128 f_180; // +0x180
    vec128 f_190; // +0x190
    vec128 f_1a0; // +0x1a0
    uint8_t pad_04[0x30]; // +0x1b0
    vec128 f_1e0; // +0x1e0
    vec128 f_1f0; // +0x1f0
    vec128 f_200; // +0x200
    uint8_t pad_05[0x120]; // +0x210
    double f_330; // +0x330
    uint8_t pad_06[0x178]; // +0x338
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_07[0x90]; // +0x4c0
    double f_550; // +0x550
    uint8_t pad_08[0x10]; // +0x558
    uint64_t f_568; // +0x568
    uint64_t f_570; // +0x570
    uint8_t pad_09[0x8]; // +0x578
    uint64_t f_580; // +0x580
    uint64_t f_588; // +0x588
    uint8_t pad_10[0x8]; // +0x590
    uint64_t f_598; // +0x598
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_11[0x20]; // +0x5a8
    uint32_t f_5c8; // +0x5c8
    uint32_t f_5cc; // +0x5cc
    uint8_t pad_12[0x9c]; // +0x5d0
    uint32_t f_66c; // +0x66c
    uint32_t f_670; // +0x670
    uint32_t f_674; // +0x674
    uint8_t pad_13[0x4c0]; // +0x678
    uint64_t f_b38; // +0xb38
    uint64_t f_b40; // +0xb40
    uint64_t f_b48; // +0xb48
    uint64_t f_b50; // +0xb50
    uint32_t f_b58; // +0xb58
    uint32_t f_b5c; // +0xb5c
    uint64_t f_b60; // +0xb60
    uint8_t pad_14[0x6e8]; // +0xb68
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_15[0x38]; // +0x1260
    uint64_t f_1298; // +0x1298
    uint64_t f_12a0; // +0x12a0
    uint8_t pad_16[0xd0]; // +0x12a8
    uint32_t f_1378; // +0x1378
    uint32_t f_137c; // +0x137c
    uint8_t pad_17[0x8c]; // +0x1380
    uint32_t f_140c; // +0x140c
    uint32_t f_1410; // +0x1410
};

// Functions
constexpr uint32_t fn_33d83c0 = 0x33d83c0u; // size=1366 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F
constexpr uint32_t fn_341dd00 = 0x341dd00u; // size=636 AOB: 41 56 56 57 53 48 83 EC 28 48 8B B9 50 0B 00 00 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 C7 47 10 FF
constexpr uint32_t fn_341e720 = 0x341e720u; // size=6791 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 60 1B
constexpr uint32_t fn_34c3bb0 = 0x34c3bb0u; // size=297 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 48 83 B9 B0 8B
constexpr uint32_t fn_359f830 = 0x359f830u; // size=977 AOB: 41 56 56 57 55 53 48 83 EC 30 48 BB FF FF FF FF FF FF FF 7F 48 8B B9 50 0B 00 00 48 39 5F 10 0F
constexpr uint32_t fn_359fc50 = 0x359fc50u; // size=305 AOB: 56 48 83 EC 30 48 89 CE 48 8B 81 50 0B 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83 E1
constexpr uint32_t fn_359ff70 = 0x359ff70u; // size=1076 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 CF 48 8B 81 50 0B 00 00 48 B9 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_researcher_layer
