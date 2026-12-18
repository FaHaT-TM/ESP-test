#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\stash_map.rs
namespace stalzoner_sdk::sr_client_screens_inventory_stash_map {

struct ScreensInventoryStashMap {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x78]; // +0x18
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_02[0x150]; // +0xa0
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_03[0x10]; // +0x1f8
    uint64_t f_208; // +0x208
    uint8_t pad_04[0x10]; // +0x210
    uint64_t f_220; // +0x220
    uint8_t pad_05[0x10]; // +0x228
    uint64_t f_238; // +0x238
    uint8_t pad_06[0x8]; // +0x240
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_07[0x8]; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_08[0x10]; // +0x270
    uint64_t f_280; // +0x280
    uint8_t pad_09[0x58]; // +0x288
    uint64_t f_2e0; // +0x2e0
};

// Functions
constexpr uint32_t fn_2613ad0 = 0x2613ad0u; // size=923 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 10 01 00 00 48 89 D7 48 89 CE 0F B6 05 FD 46 7C 02 49

} // namespace stalzoner_sdk::sr_client_screens_inventory_stash_map
