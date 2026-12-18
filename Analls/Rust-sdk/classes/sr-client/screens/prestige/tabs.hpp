#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\tabs.rs
namespace stalzoner_sdk::sr_client_screens_prestige_tabs {

struct ScreensPrestigeTabs {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0xa8]; // +0x18
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0xf8]; // +0xd0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_03[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_04[0x18]; // +0x1e8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
};

// Functions
constexpr uint32_t fn_3260280 = 0x3260280u; // size=2748 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 09 00 00 4C 89 CF 4C 89 44 24 38 49 89 D6 49 8B
constexpr uint32_t fn_32615b0 = 0x32615b0u; // size=379 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 71 10 48 85 F6 79 10 45 31 FF 4C 89 F9 48

} // namespace stalzoner_sdk::sr_client_screens_prestige_tabs
