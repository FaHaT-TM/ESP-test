#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\definition.rs
namespace stalzoner_sdk::sr_world_gameobject_definition {

struct GameobjectDefinition {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x10]; // +0x28
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x190]; // +0x40
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_03[0xd8]; // +0x1e0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_04[0x140]; // +0x2c8
    float f_408; // +0x408
    float f_40c; // +0x40c
    float f_410; // +0x410
    uint8_t pad_05[0x4]; // +0x414
    uint64_t f_418; // +0x418
    uint8_t pad_06[0xf4]; // +0x420
    uint32_t f_514; // +0x514
    uint8_t pad_07[0x520]; // +0x518
    uint64_t f_a38; // +0xa38
};

// Functions
constexpr uint32_t fn_7fbb70 = 0x7fbb70u; // size=306 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 8B 59 10 48 85 DB 74 75 48 89 D7 48 89 CE 4C 8B 79 08
constexpr uint32_t fn_83ef60 = 0x83ef60u; // size=761 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 7C 24 40 0F 29 74 24 30 48 89 CF 48 8B 31
constexpr uint32_t fn_83f260 = 0x83f260u; // size=408 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 7C 24 40 0F 29 74 24 30 48 89 CF 48 8B 31

} // namespace stalzoner_sdk::sr_world_gameobject_definition
