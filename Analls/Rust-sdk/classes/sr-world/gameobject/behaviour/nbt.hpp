#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\behaviour\nbt.rs
namespace stalzoner_sdk::sr_world_gameobject_behaviour_nbt {

struct GameobjectBehaviourNbt {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_3ca55f0 = 0x3ca55f0u; // size=635 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 4C 8B 59 30 48 8B 02 4C 8B 42 08

} // namespace stalzoner_sdk::sr_world_gameobject_behaviour_nbt
