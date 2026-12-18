#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\game\network_items.rs
namespace stalzoner_sdk::sr_client_game_network_items {

struct GameNetworkItems {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_02[0x40]; // +0x30
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x10]; // +0x78
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_bd3d90 = 0xbd3d90u; // size=476 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 D7 48 89 CE 48 8D 05 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_game_network_items
