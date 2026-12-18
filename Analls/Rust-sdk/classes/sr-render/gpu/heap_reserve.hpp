#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\gpu\heap_reserve.rs
namespace stalzoner_sdk::sr_render_gpu_heap_reserve {

struct GpuHeapReserve {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_01[0x4]; // +0x4c
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_02[0x13c]; // +0x74
    uint64_t f_1b0; // +0x1b0
};

// Functions
constexpr uint32_t fn_39b4130 = 0x39b4130u; // size=356 AOB: 41 56 56 57 55 53 48 83 EC 40 80 BA 9A 01 00 00 03 0F 85 ?? ?? ?? ?? 48 89 CE 48 8B 41 60 48 89
constexpr uint32_t fn_39b42a0 = 0x39b42a0u; // size=1376 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 80 BA 9A 01 00 00 03 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_39cece0 = 0x39cece0u; // size=1232 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 C6 49 89 D6 48 89 CF 48 8B 05 B5
constexpr uint32_t fn_39d5c50 = 0x39d5c50u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 46 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_39d5db0 = 0x39d5db0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_39d5e60 = 0x39d5e60u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 40 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_gpu_heap_reserve
