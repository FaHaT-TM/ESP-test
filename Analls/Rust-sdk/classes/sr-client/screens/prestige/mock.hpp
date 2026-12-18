#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\mock.rs
namespace stalzoner_sdk::sr_client_screens_prestige_mock {

struct ScreensPrestigeMock {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x48]; // +0x68
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x8]; // +0xc0
    uint8_t f_c8; // +0xc8
    uint8_t pad_06[0xf]; // +0xc9
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_07[0x10]; // +0xf0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_08[0x2c]; // +0x120
    uint32_t f_14c; // +0x14c
    uint32_t f_150; // +0x150
    uint32_t f_154; // +0x154
    uint32_t f_158; // +0x158
    uint32_t f_15c; // +0x15c
    uint8_t pad_09[0x168]; // +0x160
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_10[0x30]; // +0x2e8
    uint8_t f_318; // +0x318
    uint8_t pad_11[0x7]; // +0x319
    uint32_t f_320; // +0x320
    uint8_t pad_12[0x150]; // +0x324
    uint8_t f_474; // +0x474
};

// Functions
constexpr uint32_t fn_ec2180 = 0xec2180u; // size=18068 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 66 44 0F 7F BC 24 F0 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_prestige_mock
