#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\vfs.rs
namespace stalzoner_sdk::sr_core_vfs {

struct Vfs {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x20]; // +0x38
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_ce98f0 = 0xce98f0u; // size=1170 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 CB 48 8B B4 24 38 01 00 00 48 C7
constexpr uint32_t fn_df7ca0 = 0xdf7ca0u; // size=1961 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 49 89 D4 48 8B 51 60 49 39 D1 0F 83 75

} // namespace stalzoner_sdk::sr_core_vfs
