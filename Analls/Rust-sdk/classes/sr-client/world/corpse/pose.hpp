#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\corpse\pose.rs
namespace stalzoner_sdk::sr_client_world_corpse_pose {

struct WorldCorpsePose {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x40]; // +0x88
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_13d6a50 = 0x13d6a50u; // size=14536 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 60
constexpr uint32_t fn_30c3db0 = 0x30c3db0u; // size=637 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 70 44 0F 29 44 24 60 0F 29 7C 24 50 0F 29 74 24 40 4C
constexpr uint32_t fn_30c4030 = 0x30c4030u; // size=670 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 70 44 0F 29 54 24 60 44 0F 29 4C 24 50 44 0F 29 44 24
constexpr uint32_t fn_30c42d0 = 0x30c42d0u; // size=1278 AOB: 56 57 53 48 81 EC B0 00 00 00 44 0F 29 AC 24 A0 00 00 00 44 0F 29 A4 24 90 00 00 00 44 0F 29 9C
constexpr uint32_t fn_30c47d0 = 0x30c47d0u; // size=763 AOB: 56 57 48 81 EC A8 00 00 00 44 0F 29 AC 24 90 00 00 00 44 0F 29 A4 24 80 00 00 00 44 0F 29 5C 24

} // namespace stalzoner_sdk::sr_client_world_corpse_pose
