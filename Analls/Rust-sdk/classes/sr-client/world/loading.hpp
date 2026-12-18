#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\loading.rs
namespace stalzoner_sdk::sr_client_world_loading {

struct WorldLoading {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    vec128 f_140; // +0x140
    vec128 f_150; // +0x150
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    vec128 f_170; // +0x170
    vec128 f_180; // +0x180
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    vec128 f_1b8; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    vec128 f_1d0; // +0x1d0
    vec128 f_1e0; // +0x1e0
    uint8_t pad_02[0x4]; // +0x1f0
    uint32_t f_1f4; // +0x1f4
    uint32_t f_1f8; // +0x1f8
};

// Functions
constexpr uint32_t fn_13bb3b0 = 0x13bb3b0u; // size=8393 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 0F 29 BC 24 00 05 00 00 0F 29 B4 24 F0
constexpr uint32_t fn_1431250 = 0x1431250u; // size=2222 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 4C 89 C3 48 89 D7 48 89 CE B9 00 02 00
constexpr uint32_t fn_14331c0 = 0x14331c0u; // size=333 AOB: 48 81 EC C8 01 00 00 48 89 C8 83 B9 F0 01 00 00 01 75 19 39 90 F4 01 00 00 75 11 44 39 80 F8 01
constexpr uint32_t fn_1433460 = 0x1433460u; // size=1609 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 04 00 00 4C 89 4C 24 70 4D 89 C7 49 89 D4 48 89
constexpr uint32_t fn_1433ab0 = 0x1433ab0u; // size=2697 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 4C 89 CD 4C 89 C3 48 89 54 24 28 48 89
constexpr uint32_t fn_1434540 = 0x1434540u; // size=692 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 89 D7 48 89 CE 4C 8B 7A 10 4D 85 FF
constexpr uint32_t fn_14ce990 = 0x14ce990u; // size=6021 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 60 17
constexpr uint32_t fn_1546740 = 0x1546740u; // size=317 AOB: 56 57 48 81 EC 98 00 00 00 48 8B 01 48 C7 01 00 00 00 00 48 85 C0 0F 84 ?? ?? ?? ?? 48 89 84 24
constexpr uint32_t fn_154a920 = 0x154a920u; // size=405 AOB: 56 57 48 81 EC C8 01 00 00 48 89 CE 48 8B 81 A8 00 00 00 C6 40 10 01 48 B8 04 00 00 00 00 00 00
constexpr uint32_t fn_1578270 = 0x1578270u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 35 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_world_loading
