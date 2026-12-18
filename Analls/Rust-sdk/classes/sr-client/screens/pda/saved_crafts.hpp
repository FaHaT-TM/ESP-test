#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\saved_crafts.rs
namespace stalzoner_sdk::sr_client_screens_pda_saved_crafts {

struct ScreensPdaSavedCrafts {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_01[0x3120]; // +0xb8
    uint64_t f_31d8; // +0x31d8
};

// Functions
constexpr uint32_t fn_2b839c0 = 0x2b839c0u; // size=1491 AOB: 41 57 41 56 56 57 55 53 48 81 EC 68 01 00 00 48 89 D7 48 89 CE 48 83 BA 80 93 00 00 FF 74 57 4C
constexpr uint32_t fn_2d1e0c0 = 0x2d1e0c0u; // size=2751 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 66 0F 7F B4 24 00 02 00 00 48 89 CE 4C

} // namespace stalzoner_sdk::sr_client_screens_pda_saved_crafts
