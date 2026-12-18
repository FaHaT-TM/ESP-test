#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\daily_reward\frontend.rs
namespace stalzoner_sdk::sr_client_screens_daily_reward_frontend {

struct ScreensDailyRewardFrontend {
    uint8_t pad_00[0x10]; // +0x0
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_2f3e960 = 0x2f3e960u; // size=919 AOB: 41 57 41 56 56 57 53 48 81 EC 40 07 00 00 48 89 D6 48 8B 81 78 68 09 00 48 85 C0 0F 84 08 03 00

} // namespace stalzoner_sdk::sr_client_screens_daily_reward_frontend
