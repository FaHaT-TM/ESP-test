#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\game\item_defaults.rs
namespace stalzoner_sdk::sr_client_game_item_defaults {

struct GameItemDefaults {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0xe
    vec128 f_f; // +0xf
    vec128 f_1f; // +0x1f
    uint8_t pad_02[0x39]; // +0x2f
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x78
    uint64_t f_80; // +0x80
};

// Functions
constexpr uint32_t fn_29f8930 = 0x29f8930u; // size=2504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 66 44 0F 7F 8C 24 90 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_game_item_defaults
