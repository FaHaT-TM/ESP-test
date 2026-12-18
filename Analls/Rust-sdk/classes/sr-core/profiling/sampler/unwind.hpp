#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\profiling\sampler\unwind.rs
namespace stalzoner_sdk::sr_core_profiling_sampler_unwind {

struct ProfilingSamplerUnwind {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x28]; // +0x28
    uint32_t f_50; // +0x50
    uint8_t pad_03[0x30]; // +0x54
    uint32_t f_84; // +0x84
    double f_88; // +0x88
    uint8_t pad_04[0x10]; // +0x90
    double f_a0; // +0xa0
};

// Heap globals
constexpr uint32_t g_ptr_4dbccf8 = 0x4dbccf8u; // val=0x1cac8180000 xrefs=2

// Functions
constexpr uint32_t fn_3651680 = 0x3651680u; // size=1093 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 C7 48 89 D3 48 89 CE 48 8D 8C 24
constexpr uint32_t fn_36538f0 = 0x36538f0u; // size=7405 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0C 00 00 0F 29 B4 24 C0 0C 00 00 44 89 CB 4C 89
constexpr uint32_t fn_36555e0 = 0x36555e0u; // size=1528 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 4C 89 C6 48 89 D7 49 89 CF 4C 8B 72 08

} // namespace stalzoner_sdk::sr_core_profiling_sampler_unwind
