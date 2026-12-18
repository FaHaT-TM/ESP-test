#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\views\actions\transfer.rs
namespace stalzoner_sdk::sr_client_world_inventory_views_actions_transfer {

struct WorldInventoryViewsActionsTransfer {
    uint8_t pad_00[0x28]; // +0x0
    uint32_t f_28; // +0x28
    uint8_t pad_01[0xc4]; // +0x2c
    uint32_t f_f0; // +0xf0
};

// Functions
constexpr uint32_t fn_2ab3880 = 0x2ab3880u; // size=2649 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 89 54 24 4A 83 B9 00 FB 00 00 02 0F
constexpr uint32_t fn_2ab43a0 = 0x2ab43a0u; // size=3337 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 0F 29 B4 24 A0 01 00 00 45 31 FF 83 B9
constexpr uint32_t fn_2ab5270 = 0x2ab5270u; // size=714 AOB: 41 57 41 56 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? B9 00 FB 00 00 02 75 12 31 C0 48 81 C4 E8 00 00

} // namespace stalzoner_sdk::sr_client_world_inventory_views_actions_transfer
