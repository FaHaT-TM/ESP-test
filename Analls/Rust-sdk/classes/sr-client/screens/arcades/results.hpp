#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades\results.rs
namespace stalzoner_sdk::sr_client_screens_arcades_results {

struct ScreensArcadesResults {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x10]; // +0x58
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x8]; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x8]; // +0xa8
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    uint8_t pad_05[0x8]; // +0xe0
    vec128 f_e8; // +0xe8
    uint8_t pad_06[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    vec128 f_110; // +0x110
    uint8_t pad_07[0x40]; // +0x120
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_08[0x1]; // +0x170
    uint8_t f_171; // +0x171
    uint8_t pad_09[0x6]; // +0x172
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_10[0x22d0]; // +0x188
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_11[0x948]; // +0x2468
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25f68b0 = 0x25f68b0u; // size=1182 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 48 89 54 24 60 4C 8B 52 10 48 B8 FF FF
constexpr uint32_t fn_27519e0 = 0x27519e0u; // size=12357 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 60 1D 00

} // namespace stalzoner_sdk::sr_client_screens_arcades_results
