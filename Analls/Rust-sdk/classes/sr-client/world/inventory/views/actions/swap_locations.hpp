#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\views\actions\swap_locations.rs
namespace stalzoner_sdk::sr_client_world_inventory_views_actions_swap_locations {

struct WorldInventoryViewsActionsSwapLocations {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
};

// Functions
constexpr uint32_t fn_2ab2e10 = 0x2ab2e10u; // size=2469 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 66 89 54 24 62 66 85 D2 0F 85 B1 02 00

} // namespace stalzoner_sdk::sr_client_world_inventory_views_actions_swap_locations
