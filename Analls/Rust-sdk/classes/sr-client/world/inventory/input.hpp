#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\input.rs
namespace stalzoner_sdk::sr_client_world_inventory_input {

struct WorldInventoryInput {
    uint8_t pad_00[0x18]; // +0x0
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x670]; // +0x20
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_02[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_c05190 = 0xc05190u; // size=2132 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 83 B9 00 FB 00 00 02 75 13 31 C0 48 83 C4 58 5B

} // namespace stalzoner_sdk::sr_client_world_inventory_input
