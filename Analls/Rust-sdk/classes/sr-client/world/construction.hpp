#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\construction.rs
namespace stalzoner_sdk::sr_client_world_construction {

struct WorldConstruction {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_26f1ae0 = 0x26f1ae0u; // size=355 AOB: 56 48 83 EC 30 48 89 CE 0F B6 05 FD 66 6E 02 84 C0 74 1B 48 8D 15 ?? ?? ?? ?? 48 B9 EC 9D AC 5F

} // namespace stalzoner_sdk::sr_client_world_construction
