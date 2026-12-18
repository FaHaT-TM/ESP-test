#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\status_hud\fixtures.rs
namespace stalzoner_sdk::sr_client_screens_status_hud_fixtures {

struct ScreensStatusHudFixtures {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x10]; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x118]; // +0x90
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_05[0x4]; // +0x1b0
    uint32_t f_1b4; // +0x1b4
    uint8_t pad_06[0x18]; // +0x1b8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_07[0x24]; // +0x1e8
    uint32_t f_20c; // +0x20c
    uint8_t pad_08[0x190]; // +0x210
    vec128 f_3a0; // +0x3a0
    vec128 f_3b0; // +0x3b0
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_09[0x210]; // +0x3c8
    uint64_t f_5d8; // +0x5d8
    vec128 f_5e0; // +0x5e0
    uint64_t f_5f0; // +0x5f0
    vec128 f_5f8; // +0x5f8
    uint64_t f_608; // +0x608
    uint8_t pad_10[0x9]; // +0x610
    vec128 f_619; // +0x619
    vec128 f_629; // +0x629
    uint8_t pad_11[0x7]; // +0x639
    vec128 f_640; // +0x640
    uint8_t pad_12[0x20]; // +0x650
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
};

// Functions
constexpr uint32_t fn_14efed0 = 0x14efed0u; // size=2350 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 48 89 4C 24 38 8B 05 22 5C 8C 03 85 C0
constexpr uint32_t fn_14f0800 = 0x14f0800u; // size=3450 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 84 24 90 01 00 00 0F 29 BC 24
constexpr uint32_t fn_14f1580 = 0x14f1580u; // size=12476 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 04 00 00 44 0F 29 94 24 E0 04 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_client_screens_status_hud_fixtures
