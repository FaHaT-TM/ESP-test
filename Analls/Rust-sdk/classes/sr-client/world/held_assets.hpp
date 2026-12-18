#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\held_assets.rs
namespace stalzoner_sdk::sr_client_world_held_assets {

struct WorldHeldAssets {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
};

// Functions
constexpr uint32_t fn_2b72a90 = 0x2b72a90u; // size=3254 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 04 00 00 66 0F 7F BC 24 E0 04 00 00 0F 29 B4 24
constexpr uint32_t fn_2c8aa00 = 0x2c8aa00u; // size=1786 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4C 89 C7 48 89 D3 4D 85 C0 48 89 4C 24 30 74 20
constexpr uint32_t fn_2d0a850 = 0x2d0a850u; // size=628 AOB: 48 83 EC 38 48 89 D0 49 89 C9 49 8B 08 49 89 CA 48 39 D1 73 19 41 0F B6 14 09 83 FA 2D 74 08 49

} // namespace stalzoner_sdk::sr_client_world_held_assets
