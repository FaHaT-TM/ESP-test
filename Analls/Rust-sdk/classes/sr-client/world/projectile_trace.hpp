#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\projectile_trace.rs
namespace stalzoner_sdk::sr_client_world_projectile_trace {

struct WorldProjectileTrace {
    uint8_t pad_00[0x8]; // +0x0
    double f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    uint8_t pad_03[0xdc]; // +0x64
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
};

// Functions
constexpr uint32_t fn_1e18990 = 0x1e18990u; // size=1088 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 66 44 0F 29 A4 24 10 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_world_projectile_trace
