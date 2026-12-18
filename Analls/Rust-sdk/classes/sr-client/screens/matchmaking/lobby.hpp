#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\matchmaking\lobby.rs
namespace stalzoner_sdk::sr_client_screens_matchmaking_lobby {

struct ScreensMatchmakingLobby {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_01[0x30]; // +0x78
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_02[0x8]; // +0xb8
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0x10]; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_04[0x8]; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_05[0x2c]; // +0x108
    vec128 f_134; // +0x134
    uint32_t f_144; // +0x144
    uint64_t f_148; // +0x148
    uint8_t pad_06[0x2c60]; // +0x150
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1be7000 = 0x1be7000u; // size=299 AOB: 56 57 48 81 EC 48 02 00 00 48 83 39 FF 0F 84 ?? ?? ?? ?? 48 89 CE 48 8B 79 30 48 83 7F 10 00 0F
constexpr uint32_t fn_2db8970 = 0x2db8970u; // size=487 AOB: 56 57 53 48 81 EC 40 02 00 00 48 89 CE 48 8B 41 60 F0 48 FF 08 75 09 48 8D 4E 60 E8 ?? ?? ?? ??
constexpr uint32_t fn_30c4ea0 = 0x30c4ea0u; // size=2146 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 66 44 0F 29 8C 24 E0 02 00 00 66 44 0F
constexpr uint32_t fn_30c5710 = 0x30c5710u; // size=575 AOB: 41 56 56 57 53 48 83 EC 28 48 8B 79 48 48 85 FF 74 57 48 8B 71 38 41 B0 01 31 C0 F0 44 0F B0 46
constexpr uint32_t fn_30c5950 = 0x30c5950u; // size=188 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 41 BF 01 00 00 00 F0 4C 0F C1 3D 2B 6A CF 01 48 83 7A
constexpr uint32_t fn_30c6090 = 0x30c6090u; // size=5505 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 4C 8B 6A 48
constexpr uint32_t fn_30c7620 = 0x30c7620u; // size=392 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 40 02 00 00 80 3A 00 0F 94 C0 81 7A 04 03 00 51 6D 0F

} // namespace stalzoner_sdk::sr_client_screens_matchmaking_lobby
