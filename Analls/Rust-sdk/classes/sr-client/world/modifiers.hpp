#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\modifiers.rs
namespace stalzoner_sdk::sr_client_world_modifiers {

struct WorldModifiers {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_2d55750 = 0x2d55750u; // size=700 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 7F BC 24 D0 00 00 00 66 0F 7F B4

} // namespace stalzoner_sdk::sr_client_world_modifiers
