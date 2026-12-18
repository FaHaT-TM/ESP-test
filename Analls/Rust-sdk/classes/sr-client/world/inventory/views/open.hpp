#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\views\open.rs
namespace stalzoner_sdk::sr_client_world_inventory_views_open {

struct WorldInventoryViewsOpen {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x20]; // +0x18
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x98]; // +0x50
    uint32_t f_e8; // +0xe8
    uint8_t pad_04[0xa8]; // +0xec
    uint32_t f_194; // +0x194
};

// Functions
constexpr uint32_t fn_2fc6290 = 0x2fc6290u; // size=1993 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 04 00 00 48 89 D3 48 89 CE 4C 8B 32 49 83 FE 0B

} // namespace stalzoner_sdk::sr_client_world_inventory_views_open
