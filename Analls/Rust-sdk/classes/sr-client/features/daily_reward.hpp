#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\daily_reward.rs
namespace stalzoner_sdk::sr_client_features_daily_reward {

struct FeaturesDailyReward {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_01[0x80]; // +0x30
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_02[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_03[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_04[0x8]; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t f_f4; // +0xf4
    uint8_t f_f5; // +0xf5
    uint8_t pad_05[0x22a]; // +0xf6
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_06[0x360]; // +0x330
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_07[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_32b1270 = 0x32b1270u; // size=1445 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 B4 24 10 01 00 00 48 89 8C 24 F8
constexpr uint32_t fn_34b22f0 = 0x34b22f0u; // size=3770 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 D7 48 89 CE 0F B6 99 A8 A7 00 00

} // namespace stalzoner_sdk::sr_client_features_daily_reward
