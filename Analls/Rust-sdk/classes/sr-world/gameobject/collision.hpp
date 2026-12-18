#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\collision.rs
namespace stalzoner_sdk::sr_world_gameobject_collision {

struct GameobjectCollision {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x40
    double f_50; // +0x50
    uint8_t pad_03[0x100]; // +0x58
    uint64_t f_158; // +0x158
    uint8_t pad_04[0x58]; // +0x160
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_05[0x250]; // +0x1c0
    float f_410; // +0x410
    uint8_t pad_06[0x100]; // +0x414
    uint32_t f_514; // +0x514
    uint8_t pad_07[0x520]; // +0x518
    uint64_t f_a38; // +0xa38
    uint8_t pad_08[0x1ad8]; // +0xa40
    uint64_t f_2518; // +0x2518
};

// Functions
constexpr uint32_t fn_2381d10 = 0x2381d10u; // size=997 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CE 48 8B 09 0F B7 C2 48 8B 91 B8 01 00 00
constexpr uint32_t fn_2382100 = 0x2382100u; // size=675 AOB: 56 57 53 48 83 EC 50 48 89 CE 48 8B 09 0F B7 C2 48 8B 91 B8 01 00 00 48 39 C2 0F 86 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_world_gameobject_collision
