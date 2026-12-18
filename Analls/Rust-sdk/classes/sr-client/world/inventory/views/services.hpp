#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\views\services.rs
namespace stalzoner_sdk::sr_client_world_inventory_views_services {

struct WorldInventoryViewsServices {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_01[0x4]; // +0x34
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x78]; // +0x40
    uint32_t f_b8; // +0xb8
    uint8_t pad_03[0x4c]; // +0xbc
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
};

// Heap globals
constexpr uint32_t g_ptr_4dd83a0 = 0x4dd83a0u; // val=0x1cadb774000 xrefs=7

// Functions
constexpr uint32_t fn_2fc7050 = 0x2fc7050u; // size=2573 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 48 89 D6 48 89 4C 24 20 4C 8D 62 18 48

} // namespace stalzoner_sdk::sr_client_world_inventory_views_services
