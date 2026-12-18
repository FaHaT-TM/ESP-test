#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\gjk\penetration.rs
namespace stalzoner_sdk::sr_world_gameobject_gjk_penetration {

struct GameobjectGjkPenetration {
    uint8_t pad_00[0x4]; // +0x0
    uint64_t f_4; // +0x4
    uint32_t f_c; // +0xc
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_01[0x8]; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_3655db0 = 0x3655db0u; // size=8502 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 06 00 00 44 0F 29 BC 24 70 06 00 00 44 0F 29 B4
constexpr uint32_t fn_3657ef0 = 0x3657ef0u; // size=8502 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 06 00 00 44 0F 29 BC 24 70 06 00 00 44 0F 29 B4
constexpr uint32_t fn_365a030 = 0x365a030u; // size=8502 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 06 00 00 44 0F 29 BC 24 70 06 00 00 44 0F 29 B4
constexpr uint32_t fn_365c170 = 0x365c170u; // size=811 AOB: 56 48 81 EC F0 00 00 00 44 0F 29 BC 24 E0 00 00 00 44 0F 29 B4 24 D0 00 00 00 44 0F 29 AC 24 C0
constexpr uint32_t fn_365cef0 = 0x365cef0u; // size=595 AOB: 56 48 81 EC E0 00 00 00 44 0F 29 BC 24 D0 00 00 00 44 0F 29 B4 24 C0 00 00 00 44 0F 29 AC 24 B0
constexpr uint32_t fn_365d570 = 0x365d570u; // size=613 AOB: 56 48 81 EC E0 00 00 00 44 0F 29 BC 24 D0 00 00 00 44 0F 29 B4 24 C0 00 00 00 44 0F 29 AC 24 B0
constexpr uint32_t fn_365dc00 = 0x365dc00u; // size=1178 AOB: 56 57 53 48 81 EC D0 00 00 00 44 0F 29 BC 24 C0 00 00 00 44 0F 29 B4 24 B0 00 00 00 44 0F 29 AC
constexpr uint32_t fn_365e0a0 = 0x365e0a0u; // size=247 AOB: 56 57 48 83 EC 28 49 89 D1 48 8B 51 38 49 39 D1 0F 83 ?? ?? ?? ?? 49 89 C8 4C 8B 51 30 4D 89 CB
constexpr uint32_t fn_365e1a0 = 0x365e1a0u; // size=821 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 41 89 D5 48 8B 51 38 49

} // namespace stalzoner_sdk::sr_world_gameobject_gjk_penetration
