#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\filter.rs
namespace stalzoner_sdk::sr_client_screens_inventory_filter {

struct ScreensInventoryFilter {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
};

// Functions
constexpr uint32_t fn_2b382b0 = 0x2b382b0u; // size=734 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 84 24 A0 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_inventory_filter
