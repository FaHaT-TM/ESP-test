#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\rich_presence.rs
namespace stalzoner_sdk::sr_client_features_rich_presence {

struct FeaturesRichPresence {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x58]; // +0x28
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x60]; // +0x88
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0xe8]; // +0xf0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_05[0x1b30]; // +0x1e0
    uint64_t f_1d10; // +0x1d10
};

// Heap globals
constexpr uint32_t g_ptr_4dbc000 = 0x4dbc000u; // val=0x1caac1f0160 xrefs=3
constexpr uint32_t g_ptr_4dbc018 = 0x4dbc018u; // val=0x1caac2300f0 xrefs=3

// Functions
constexpr uint32_t fn_13c0280 = 0x13c0280u; // size=6508 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 04 00 00 0F 29 B4 24 F0 03 00 00 48 8B 59 20 48

} // namespace stalzoner_sdk::sr_client_features_rich_presence
