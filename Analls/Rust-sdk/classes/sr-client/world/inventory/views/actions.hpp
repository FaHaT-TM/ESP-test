#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\views\actions.rs
namespace stalzoner_sdk::sr_client_world_inventory_views_actions {

struct WorldInventoryViewsActions {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint32_t f_40; // +0x40
    uint8_t pad_01[0x4]; // +0x44
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint32_t f_90; // +0x90
    uint32_t f_94; // +0x94
    uint8_t pad_02[0x2]; // +0x98
    uint32_t f_9a; // +0x9a
    uint8_t pad_03[0x52]; // +0x9e
    uint32_t f_f0; // +0xf0
};

// Heap globals
constexpr uint32_t g_ptr_4dd8440 = 0x4dd8440u; // val=0x1cab36b5f00 xrefs=225

// Functions
constexpr uint32_t fn_1532a30 = 0x1532a30u; // size=3535 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 66 0F 7F B4 24 20 02 00 00 44 89 C0 89
constexpr uint32_t fn_1534620 = 0x1534620u; // size=2451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 66 44 89 44 24 36 83 BA 00 FB 00 00 02
constexpr uint32_t fn_1535a90 = 0x1535a90u; // size=558 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 4C 89 C6 48 89 D3 89 5C 24 20 49 89 D7 49 C1 EF

} // namespace stalzoner_sdk::sr_client_world_inventory_views_actions
