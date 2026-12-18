#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\arena\lobby.rs
namespace stalzoner_sdk::sr_client_features_arena_lobby {

struct FeaturesArenaLobby {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x10]; // +0x28
    uint64_t f_38; // +0x38
};

// Functions
constexpr uint32_t fn_140e990 = 0x140e990u; // size=847 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 0F 29 B4 24 B0 00 00 00 48 8B 71 10

} // namespace stalzoner_sdk::sr_client_features_arena_lobby
