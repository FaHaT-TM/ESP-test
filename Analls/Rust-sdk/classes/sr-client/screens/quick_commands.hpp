#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\quick_commands.rs
namespace stalzoner_sdk::sr_client_screens_quick_commands {

struct ScreensQuickCommands {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x38]; // +0x30
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x334]; // +0x6c
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_04[0xc0]; // +0x3b0
    uint64_t f_470; // +0x470
    uint8_t pad_05[0x2938]; // +0x478
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_26f9aa0 = 0x26f9aa0u; // size=2862 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 06 00 00 44 0F 29 BC 24 F0 05 00 00 44 0F 29 B4
constexpr uint32_t fn_27e5900 = 0x27e5900u; // size=155 AOB: 56 48 81 EC 40 02 00 00 48 89 C8 8B 11 48 8B 49 08 48 C7 00 00 00 00 00 83 FA 01 75 59 48 8B B0
constexpr uint32_t fn_27e5d10 = 0x27e5d10u; // size=524 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 C6 81 B0 04 00 00 01 C7 81 AC 04 00 00 00 00 00

} // namespace stalzoner_sdk::sr_client_screens_quick_commands
