#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\shop\sets.rs
namespace stalzoner_sdk::sr_client_screens_ravent_shop_sets {

struct ScreensRaventShopSets {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x2d38]; // +0x58
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_2aa22b0 = 0x2aa22b0u; // size=15148 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CC 48 89 8C 24

} // namespace stalzoner_sdk::sr_client_screens_ravent_shop_sets
