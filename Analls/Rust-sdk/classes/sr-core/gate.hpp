#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\gate.rs
namespace stalzoner_sdk::sr_core_gate {

struct Gate {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3235180 = 0x3235180u; // size=870 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F B6 05 FA AE B9 01 84 C0 74 36 0F B6
constexpr uint32_t fn_324e1f0 = 0x324e1f0u; // size=3953 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 89 CE 4C 8B A4 24 C0 02 00 00 0F B6

} // namespace stalzoner_sdk::sr_core_gate
