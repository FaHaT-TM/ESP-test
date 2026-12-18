#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\br_spawn.rs
namespace stalzoner_sdk::sr_world_gameobject_br_spawn {

struct GameobjectBrSpawn {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3c53fd0 = 0x3c53fd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_world_gameobject_br_spawn
