#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\economy_boards\lifetime.rs
namespace stalzoner_sdk::sr_client_screens_economy_boards_lifetime {

struct ScreensEconomyBoardsLifetime {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x58
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_1f5af20 = 0x1f5af20u; // size=590 AOB: 41 56 56 57 53 48 83 EC 28 48 89 CE 48 8B 41 50 48 FF 08 0F 84 ?? ?? ?? ?? 48 8D 4E 58 80 7E 68

} // namespace stalzoner_sdk::sr_client_screens_economy_boards_lifetime
