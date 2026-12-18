#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\loot\rates.rs
namespace stalzoner_sdk::sr_client_screens_item_info_loot_rates {

struct ScreensItemInfoLootRates {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0xd0]; // +0x20
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_02[0x18]; // +0x108
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
};

// Functions
constexpr uint32_t fn_f931b0 = 0xf931b0u; // size=1590 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 03 00 00 66 44 0F 7F 84 24 C0 03 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_item_info_loot_rates
