#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\views\personal\search\matching.rs
namespace stalzoner_sdk::sr_client_world_inventory_views_personal_search_matching {

struct WorldInventoryViewsPersonalSearchMatching {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    double f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_01[0x18]; // +0x50
    uint32_t f_68; // +0x68
};

// Functions
constexpr uint32_t fn_dfaa60 = 0xdfaa60u; // size=961 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 20 48 83 79 18 00 0F 84 ?? ?? ?? ?? 41 89 D2 49 89 CB 4C
constexpr uint32_t fn_dfae30 = 0xdfae30u; // size=961 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 20 48 83 79 18 00 0F 84 ?? ?? ?? ?? 41 89 D2 49 89 CB 4C
constexpr uint32_t fn_f21df0 = 0xf21df0u; // size=7071 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 04 00 00 0F 29 BC 24 30 04 00 00 66 0F 7F B4 24

} // namespace stalzoner_sdk::sr_client_world_inventory_views_personal_search_matching
