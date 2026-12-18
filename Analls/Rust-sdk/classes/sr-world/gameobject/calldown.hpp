#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\calldown.rs
namespace stalzoner_sdk::sr_world_gameobject_calldown {

struct GameobjectCalldown {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x120]; // +0x38
    uint64_t f_158; // +0x158
    uint8_t pad_04[0x268]; // +0x160
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint8_t pad_05[0x30]; // +0x3d8
    vec128 f_408; // +0x408
    uint8_t pad_06[0x88]; // +0x418
    uint64_t f_4a0; // +0x4a0
    uint8_t pad_07[0x20]; // +0x4a8
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint8_t pad_08[0x10]; // +0x4d8
    uint64_t f_4e8; // +0x4e8
    uint8_t pad_09[0x418]; // +0x4f0
    uint64_t f_908; // +0x908
    uint8_t pad_10[0x8]; // +0x910
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
    uint8_t pad_11[0x40]; // +0x928
    uint64_t f_968; // +0x968
    uint64_t f_970; // +0x970
    uint8_t pad_12[0x90]; // +0x978
    vec128 f_a08; // +0xa08
    uint64_t f_a18; // +0xa18
    uint8_t pad_13[0x2f0]; // +0xa20
    vec128 f_d10; // +0xd10
    uint8_t pad_14[0x10]; // +0xd20
    uint64_t f_d30; // +0xd30
};

// Functions
constexpr uint32_t fn_30743a0 = 0x30743a0u; // size=1638 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 66 44 0F 29 84 24 F0 00 00 00 66 0F 29
constexpr uint32_t fn_3074a10 = 0x3074a10u; // size=1982 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 44 0F 29 BC 24 70 01 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_world_gameobject_calldown
