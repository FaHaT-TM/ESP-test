#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\evacuation.rs
namespace stalzoner_sdk::sr_world_gameobject_evacuation {

struct GameobjectEvacuation {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_03[0x134]; // +0x24
    uint64_t f_158; // +0x158
    uint8_t pad_04[0x268]; // +0x160
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint8_t pad_05[0xd8]; // +0x3d8
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_06[0x10]; // +0x4b8
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint8_t pad_07[0x10]; // +0x4d8
    uint64_t f_4e8; // +0x4e8
    uint8_t pad_08[0x418]; // +0x4f0
    uint64_t f_908; // +0x908
    uint8_t pad_09[0x8]; // +0x910
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
    uint8_t pad_10[0x40]; // +0x928
    uint64_t f_968; // +0x968
    uint64_t f_970; // +0x970
    uint8_t pad_11[0x90]; // +0x978
    vec128 f_a08; // +0xa08
    uint64_t f_a18; // +0xa18
    uint8_t pad_12[0x18]; // +0xa20
    uint64_t f_a38; // +0xa38
    uint8_t pad_13[0x2d0]; // +0xa40
    vec128 f_d10; // +0xd10
    uint8_t pad_14[0x10]; // +0xd20
    uint64_t f_d30; // +0xd30
};

// Functions
constexpr uint32_t fn_3c25eb0 = 0x3c25eb0u; // size=2614 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 66 44 0F 29 AC 24 30 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_world_gameobject_evacuation
