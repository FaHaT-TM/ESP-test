#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\scoreboard.rs
namespace stalzoner_sdk::sr_client_screens_ravent_scoreboard {

struct ScreensRaventScoreboard {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_01[0xc]; // +0x34
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x18]; // +0x60
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x8]; // +0x80
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint8_t pad_05[0x8]; // +0xb4
    uint32_t f_bc; // +0xbc
    uint32_t f_c0; // +0xc0
    uint32_t f_c4; // +0xc4
    uint32_t f_c8; // +0xc8
    uint8_t pad_06[0x4]; // +0xcc
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0xa8]; // +0xe0
    uint64_t f_188; // +0x188
    uint8_t pad_08[0x18]; // +0x190
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_09[0x170]; // +0x1b0
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_10[0x4c]; // +0x328
    float f_374; // +0x374
    uint8_t pad_11[0xc0]; // +0x378
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
};

// Functions
constexpr uint32_t fn_1897fb0 = 0x1897fb0u; // size=2845 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0F 00 00 80 3A 00 74 14 48 81 C4 88 0F 00 00 5B

} // namespace stalzoner_sdk::sr_client_screens_ravent_scoreboard
