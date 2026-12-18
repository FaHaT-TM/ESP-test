#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\timed_anomaly.rs
namespace stalzoner_sdk::sr_world_gameobject_timed_anomaly {

struct GameobjectTimedAnomaly {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x10]; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x488]; // +0x38
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_03[0x450]; // +0x4c8
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
    uint8_t pad_04[0x118]; // +0x928
    uint64_t f_a40; // +0xa40
    uint64_t f_a48; // +0xa48
    uint8_t pad_05[0x18]; // +0xa50
    uint64_t f_a68; // +0xa68
};

// Functions
constexpr uint32_t fn_3c27500 = 0x3c27500u; // size=768 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 83 B9 58 0A 00 00 00 0F 84 ?? ?? ?? ?? 49 89

} // namespace stalzoner_sdk::sr_world_gameobject_timed_anomaly
