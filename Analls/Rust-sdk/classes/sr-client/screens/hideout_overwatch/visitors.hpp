#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_overwatch\visitors.rs
namespace stalzoner_sdk::sr_client_screens_hideout_overwatch_visitors {

struct ScreensHideoutOverwatchVisitors {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_ebce80 = 0xebce80u; // size=267 AOB: 56 57 48 83 EC 58 4C 89 C7 48 89 CE 48 8D 8A 00 32 00 00 E8 ?? ?? ?? ?? 48 85 C0 74 6A 48 8B 0F

} // namespace stalzoner_sdk::sr_client_screens_hideout_overwatch_visitors
