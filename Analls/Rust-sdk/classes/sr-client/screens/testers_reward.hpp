#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\testers_reward.rs
namespace stalzoner_sdk::sr_client_screens_testers_reward {

struct ScreensTestersReward {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x148]; // +0x38
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_02[0x228]; // +0x190
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_03[0xd8]; // +0x3c0
    uint64_t f_498; // +0x498
    uint64_t f_4a0; // +0x4a0
    uint8_t pad_04[0x2908]; // +0x4a8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1235a60 = 0x1235a60u; // size=5577 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 18 00
constexpr uint32_t fn_192cc40 = 0x192cc40u; // size=504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 89 D0 48 89 CF 48 C7 81 A0 04 00 00
constexpr uint32_t fn_2e68fc0 = 0x2e68fc0u; // size=1012 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 05 00 00 4C 8B A9 E8 ?? ?? ?? ?? FF 45 00 0F 84 C1

} // namespace stalzoner_sdk::sr_client_screens_testers_reward
