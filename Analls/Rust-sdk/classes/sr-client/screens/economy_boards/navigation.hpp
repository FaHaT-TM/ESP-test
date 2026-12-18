#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\economy_boards\navigation.rs
namespace stalzoner_sdk::sr_client_screens_economy_boards_navigation {

struct ScreensEconomyBoardsNavigation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_02[0x118]; // +0xb0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_03[0x130]; // +0x1d8
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_04[0x2a80]; // +0x330
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_05[0x3f8]; // +0x2db8
    uint64_t f_31b0; // +0x31b0
};

// Functions
constexpr uint32_t fn_20d7d30 = 0x20d7d30u; // size=3081 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 05 00 00 4D 8B 00 4D 8B 70 10 48 B8 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_economy_boards_navigation
