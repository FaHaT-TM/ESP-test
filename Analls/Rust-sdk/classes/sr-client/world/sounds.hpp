#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\sounds.rs
namespace stalzoner_sdk::sr_client_world_sounds {

struct WorldSounds {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    float f_4c; // +0x4c
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    float f_5c; // +0x5c
    uint8_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_e0c0a0 = 0xe0c0a0u; // size=3128 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 BC 24 D0 00 00 00 0F 29 B4 24 C0

} // namespace stalzoner_sdk::sr_client_world_sounds
