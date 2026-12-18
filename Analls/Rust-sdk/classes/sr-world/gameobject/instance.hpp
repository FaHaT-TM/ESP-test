#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\instance.rs
namespace stalzoner_sdk::sr_world_gameobject_instance {

struct GameobjectInstance {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x140]; // +0x30
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_03[0x13c]; // +0x180
    uint32_t f_2bc; // +0x2bc
};

// Functions
constexpr uint32_t fn_2b3f130 = 0x2b3f130u; // size=1080 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC D0 05 00 00 48 89 D7 48 89 CE 44 89 C1 48 8B 52 10 48 39

} // namespace stalzoner_sdk::sr_world_gameobject_instance
