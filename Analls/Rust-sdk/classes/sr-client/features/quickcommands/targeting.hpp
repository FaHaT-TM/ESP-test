#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\quickcommands\targeting.rs
namespace stalzoner_sdk::sr_client_features_quickcommands_targeting {

struct FeaturesQuickcommandsTargeting {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x4]; // +0x28
    uint64_t f_2c; // +0x2c
    uint32_t f_34; // +0x34
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    vec128 f_44; // +0x44
    uint8_t pad_02[0xc]; // +0x54
    vec128 f_60; // +0x60
    uint8_t pad_03[0xe0]; // +0x70
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_04[0x208]; // +0x160
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_05[0x40]; // +0x380
    vec128 f_3c0; // +0x3c0
    uint8_t pad_06[0xc]; // +0x3d0
    float f_3dc; // +0x3dc
    uint8_t pad_07[0x2b0]; // +0x3e0
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_08[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_09[0x104]; // +0x6b8
    float f_7bc; // +0x7bc
};

// Functions
constexpr uint32_t fn_a275d0 = 0xa275d0u; // size=1574 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 66 44 0F 7F 9C 24 90 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_quickcommands_targeting
