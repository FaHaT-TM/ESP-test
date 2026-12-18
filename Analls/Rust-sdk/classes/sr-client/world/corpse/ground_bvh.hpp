#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\corpse\ground_bvh.rs
namespace stalzoner_sdk::sr_client_world_corpse_ground_bvh {

struct WorldCorpseGroundBvh {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x18]; // +0x48
    double f_60; // +0x60
    vec128 f_68; // +0x68
    double f_78; // +0x78
    float f_80; // +0x80
};

// Functions
constexpr uint32_t fn_30c1f40 = 0x30c1f40u; // size=2976 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 44 0F 29 BC 24 B0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_30c2ae0 = 0x30c2ae0u; // size=4804 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 BC 24 F0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_31d19a0 = 0x31d19a0u; // size=1000 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 BC 24 B0 00 00 00 0F 29 B4 24 A0
constexpr uint32_t fn_31d1d90 = 0x31d1d90u; // size=2948 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 BC 24 E0 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_world_corpse_ground_bvh
