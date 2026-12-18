#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dmz\lobby.rs
namespace stalzoner_sdk::sr_client_screens_dmz_lobby {

struct ScreensDmzLobby {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x68]; // +0x18
    uint64_t f_80; // +0x80
    uint8_t pad_02[0x3c0]; // +0x88
    uint64_t f_448; // +0x448
};

// Functions
constexpr uint32_t fn_1ce46c0 = 0x1ce46c0u; // size=305 AOB: 56 57 53 48 83 EC 70 48 89 D7 48 89 CE 4D 85 C9 74 0E 4D 85 C0 74 2A 49 8B 80 80 00 00 00 EB 26

} // namespace stalzoner_sdk::sr_client_screens_dmz_lobby
