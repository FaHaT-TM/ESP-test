#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\world_event_status\airdrop.rs
namespace stalzoner_sdk::sr_client_screens_hud_world_event_status_airdrop {

struct ScreensHudWorldEventStatusAirdrop {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0xc]; // +0x98
    uint32_t f_a4; // +0xa4
    uint8_t pad_04[0x14]; // +0xa8
    uint32_t f_bc; // +0xbc
    uint8_t pad_05[0x4]; // +0xc0
    vec128 f_c4; // +0xc4
    uint32_t f_d4; // +0xd4
    uint8_t pad_06[0x14]; // +0xd8
    uint32_t f_ec; // +0xec
    uint8_t pad_07[0x14]; // +0xf0
    uint32_t f_104; // +0x104
    uint8_t pad_08[0x14]; // +0x108
    uint32_t f_11c; // +0x11c
    uint8_t pad_09[0x14]; // +0x120
    uint32_t f_134; // +0x134
    uint8_t pad_10[0x8]; // +0x138
    double f_140; // +0x140
    uint64_t f_148; // +0x148
    double f_150; // +0x150
    uint32_t f_158; // +0x158
    uint32_t f_15c; // +0x15c
    uint8_t pad_11[0xa0]; // +0x160
    uint32_t f_200; // +0x200
    vec128 f_204; // +0x204
    vec128 f_214; // +0x214
    uint32_t f_224; // +0x224
    uint8_t pad_12[0x2b88]; // +0x228
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_3059ba0 = 0x3059ba0u; // size=1632 AOB: 56 57 55 53 48 83 EC 48 48 8B 41 10 48 83 F8 02 0F 84 ?? ?? ?? ?? 83 F8 FF 0F 84 ?? ?? ?? ?? 48
constexpr uint32_t fn_31048f0 = 0x31048f0u; // size=23175 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 37 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 20 37 00
constexpr uint32_t fn_310a630 = 0x310a630u; // size=2482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 44 0F 29 BC 24 10 01 00 00 44 0F 29 B4
constexpr uint32_t fn_3228e30 = 0x3228e30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 56 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_hud_world_event_status_airdrop
