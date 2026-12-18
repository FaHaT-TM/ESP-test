#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\tasks.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_tasks {

struct ScreensSeasonPassTasks {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x4]; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x10]; // +0x88
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x18]; // +0xa8
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x28]; // +0xd0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_07[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_08[0x4]; // +0x118
    double f_11c; // +0x11c
    uint8_t pad_09[0x5c]; // +0x124
    uint64_t f_180; // +0x180
    uint8_t pad_10[0x2c28]; // +0x188
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_162fbf0 = 0x162fbf0u; // size=2224 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0D 00 00 49 89 CD 48 8B AA 80 01 00 00 48 8B 45
constexpr uint32_t fn_16304a0 = 0x16304a0u; // size=1563 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC C0 08 00 00 0F 29 BC 24 B0 08 00 00 66 0F 29 B4 24 A0
constexpr uint32_t fn_1630db0 = 0x1630db0u; // size=1381 AOB: 41 57 41 56 41 54 56 57 53 B8 88 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 48 8B 42 10 48 B9 FF

} // namespace stalzoner_sdk::sr_client_screens_season_pass_tasks
