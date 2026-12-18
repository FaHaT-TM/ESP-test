#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\world.rs
namespace stalzoner_sdk::sr_world_world {

struct World {
    uint8_t pad_00[0xf0]; // +0x0
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
};

// Functions
constexpr uint32_t fn_3adfa10 = 0x3adfa10u; // size=591 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 30 8B AC 24 90 00 00 00 41 81 F8 FF 00 00 00 0F 87 F2 00

} // namespace stalzoner_sdk::sr_world_world
