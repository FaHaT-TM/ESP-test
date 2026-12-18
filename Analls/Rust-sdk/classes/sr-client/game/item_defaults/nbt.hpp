#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\game\item_defaults\nbt.rs
namespace stalzoner_sdk::sr_client_game_item_defaults_nbt {

struct GameItemDefaultsNbt {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_bf09a0 = 0xbf09a0u; // size=2444 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 49 89 CF 41 0F B7 C0 3D FF 01 00 00 0F
constexpr uint32_t fn_bf2b30 = 0xbf2b30u; // size=6991 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 44 0F 29 84 24 70 01 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_game_item_defaults_nbt
