#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\attributes.rs
namespace stalzoner_sdk::sr_world_gameobject_attributes {

struct GameobjectAttributes {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
};

// Functions
constexpr uint32_t fn_d16680 = 0xd16680u; // size=3269 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 66 44 0F 7F BC 24 40 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_world_gameobject_attributes
