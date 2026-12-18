#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\world_leaderboard.rs
namespace stalzoner_sdk::sr_client_screens_prestige_world_leaderboard {

struct ScreensPrestigeWorldLeaderboard {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint32_t f_30; // +0x30
    uint8_t pad_01[0x4]; // +0x34
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x44]; // +0x78
    vec128 f_bc; // +0xbc
    vec128 f_cc; // +0xcc
    uint8_t pad_03[0x134]; // +0xdc
    uint64_t f_210; // +0x210
    uint8_t pad_04[0x48]; // +0x218
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
};

// Functions
constexpr uint32_t fn_2073340 = 0x2073340u; // size=14575 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 3A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 00 3A
constexpr uint32_t fn_21faea0 = 0x21faea0u; // size=307 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 8B 42 04 3D 63 00 50 70 0F 86 D8

} // namespace stalzoner_sdk::sr_client_screens_prestige_world_leaderboard
