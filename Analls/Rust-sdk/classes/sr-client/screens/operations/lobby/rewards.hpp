#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\lobby\rewards.rs
namespace stalzoner_sdk::sr_client_screens_operations_lobby_rewards {

struct ScreensOperationsLobbyRewards {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x8]; // +0xa8
    vec128 f_b0; // +0xb0
    uint8_t pad_04[0x20]; // +0xc0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_05[0xec]; // +0xf0
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_06[0x58]; // +0x1e0
    uint64_t f_238; // +0x238
    uint8_t pad_07[0x8]; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_08[0x50]; // +0x250
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_09[0x8]; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_10[0xe8]; // +0x2c0
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_11[0x78]; // +0x3b0
    uint64_t f_428; // +0x428
};

// Functions
constexpr uint32_t fn_aa9dd0 = 0xaa9dd0u; // size=5561 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 8C 24 E0 01 00 00 66 44 0F 7F
constexpr uint32_t fn_c59f30 = 0xc59f30u; // size=11931 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 34 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 40 34 00
constexpr uint32_t fn_c5cdd0 = 0xc5cdd0u; // size=309 AOB: 56 57 53 48 83 EC 60 48 89 CE 49 83 78 60 FF 0F 84 ?? ?? ?? ?? 49 83 B8 C0 00 00 00 FF 0F 85 F2
constexpr uint32_t fn_c5d1e0 = 0xc5d1e0u; // size=27707 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 10 30
constexpr uint32_t fn_c63e20 = 0xc63e20u; // size=13367 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 E0 1F 00

} // namespace stalzoner_sdk::sr_client_screens_operations_lobby_rewards
