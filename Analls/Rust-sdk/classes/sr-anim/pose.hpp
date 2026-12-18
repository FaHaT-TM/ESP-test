#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\pose.rs
namespace stalzoner_sdk::sr_anim_pose {

struct Pose {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
};

// Functions
constexpr uint32_t fn_695b50 = 0x695b50u; // size=297 AOB: 56 48 83 EC 20 83 FA 01 75 10 44 89 C2 4D 89 C8 48 83 C4 20 5E E9 ?? ?? ?? ?? 48 8B 41 30 48 8B
constexpr uint32_t fn_69b1a0 = 0x69b1a0u; // size=1270 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 0F 29 74 24 20 48 89 CF 48 8B B4 24 A0 00 00 00 F3 0F 10 B4

} // namespace stalzoner_sdk::sr_anim_pose
