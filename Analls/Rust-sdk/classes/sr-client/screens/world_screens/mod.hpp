#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\world_screens\mod.rs
namespace stalzoner_sdk::sr_client_screens_world_screens_mod {

struct ScreensWorldScreensMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x48]; // +0x38
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_13b2130 = 0x13b2130u; // size=3339 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 0F 29 B4 24 80 01 00 00 48 89 CB E8 8D

} // namespace stalzoner_sdk::sr_client_screens_world_screens_mod
