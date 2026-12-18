#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\territories\rewards.rs
namespace stalzoner_sdk::sr_client_screens_pda_territories_rewards {

struct ScreensPdaTerritoriesRewards {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    float f_70; // +0x70
    uint8_t pad_02[0x4]; // +0x74
    uint32_t f_78; // +0x78
    double f_7c; // +0x7c
    uint8_t f_84; // +0x84
    uint8_t f_85; // +0x85
    uint8_t pad_03[0x12]; // +0x86
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x48]; // +0xa8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_05[0x50]; // +0x100
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_06[0x98]; // +0x160
    double f_1f8; // +0x1f8
    uint8_t pad_07[0x2bb0]; // +0x200
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1748e70 = 0x1748e70u; // size=778 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_1749180 = 0x1749180u; // size=438 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 0F 29 7C 24 60 66 0F 29 74 24 50 48 8B 1A 48
constexpr uint32_t fn_1749340 = 0x1749340u; // size=4059 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 04 00 00 0F 29 BC 24 90 04 00 00 0F 29 B4 24 80
constexpr uint32_t fn_174a3d0 = 0x174a3d0u; // size=443 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC D8 00 00 00 48 89 CE 48 8B 82 70 49 01 00 48 85 C0 0F 84 BB
constexpr uint32_t fn_174a590 = 0x174a590u; // size=5414 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 44 0F 29 BC 24 60 03 00 00 44 0F 29 B4
constexpr uint32_t fn_174bc00 = 0x174bc00u; // size=3593 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 05 00 00 0F 29 BC 24 30 05 00 00 0F 29 B4 24 20

} // namespace stalzoner_sdk::sr_client_screens_pda_territories_rewards
