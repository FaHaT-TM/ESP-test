#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\corpse.rs
namespace stalzoner_sdk::sr_client_world_corpse {

struct WorldCorpse {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x18]; // +0x30
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x80]; // +0x50
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
};

// Functions
constexpr uint32_t fn_e6bd10 = 0xe6bd10u; // size=746 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 44 0F 7F 84 24 B0 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_world_corpse
