#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\economy_boards\navigation\rewards.rs
namespace stalzoner_sdk::sr_client_screens_economy_boards_navigation_rewards {

struct ScreensEconomyBoardsNavigationRewards {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_01[0x6c]; // +0x60
    uint32_t f_cc; // +0xcc
    double f_d0; // +0xd0
    uint8_t pad_02[0x1d0]; // +0xd8
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_03[0x18]; // +0x2b8
    uint32_t f_2d0; // +0x2d0
    uint8_t pad_04[0x2adc]; // +0x2d4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_3322d00 = 0x3322d00u; // size=238 AOB: 56 48 83 EC 20 48 8B 32 4C 8B 46 10 48 B8 FF FF FF FF FF FF FF 7F 49 39 C0 0F 83 ?? ?? ?? ?? 49
constexpr uint32_t fn_3322df0 = 0x3322df0u; // size=3472 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 44 0F 29 BC 24 C0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3323f50 = 0x3323f50u; // size=4894 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0C 00 00 44 0F 29 84 24 00 0C 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_screens_economy_boards_navigation_rewards
