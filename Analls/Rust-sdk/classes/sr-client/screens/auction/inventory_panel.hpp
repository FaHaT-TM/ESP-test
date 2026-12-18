#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\auction\inventory_panel.rs
namespace stalzoner_sdk::sr_client_screens_auction_inventory_panel {

struct ScreensAuctionInventoryPanel {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46c8df0u; // size=104 align=8 drop=0x9ee120 methods=3

// Functions
constexpr uint32_t fn_9fdf70 = 0x9fdf70u; // size=573 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 D6 4C 8B BC 24 C0 00 00 00 48 83 7A 10 00
constexpr uint32_t fn_9fe1b0 = 0x9fe1b0u; // size=325 AOB: 56 57 53 48 83 EC 30 48 89 54 24 28 4C 8B 4A 10 48 B8 FF FF FF FF FF FF FF 7F 49 39 C1 0F 83 ED
constexpr uint32_t fn_a1c960 = 0xa1c960u; // size=926 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 C5 83 BA 08 37 01 00 FE 75 3C 48
constexpr uint32_t fn_a1cd00 = 0xa1cd00u; // size=264 AOB: 56 48 83 EC 50 83 BA 08 37 01 00 FE 75 2D 49 83 38 00 0F 84 ?? ?? ?? ?? 49 8B 70 08 8B 05 C6 B4

} // namespace stalzoner_sdk::sr_client_screens_auction_inventory_panel
