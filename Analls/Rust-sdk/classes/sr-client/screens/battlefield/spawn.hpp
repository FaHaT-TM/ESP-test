#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\battlefield\spawn.rs
namespace stalzoner_sdk::sr_client_screens_battlefield_spawn {

struct ScreensBattlefieldSpawn {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x28]; // +0x40
    uint64_t f_68; // +0x68
    double f_70; // +0x70
    uint8_t pad_02[0x4]; // +0x78
    uint32_t f_7c; // +0x7c
    uint8_t pad_03[0x2a0]; // +0x80
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_04[0x4d8]; // +0x330
    uint32_t f_808; // +0x808
    uint8_t pad_05[0x25a4]; // +0x80c
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_23942c0 = 0x23942c0u; // size=2587 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D7 48 8B 52 10 48 8B 5F 68 48 39

} // namespace stalzoner_sdk::sr_client_screens_battlefield_spawn
