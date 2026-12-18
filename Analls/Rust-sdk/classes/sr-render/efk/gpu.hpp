#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\efk\gpu.rs
namespace stalzoner_sdk::sr_render_efk_gpu {

struct EfkGpu {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b00f48u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_112f3e0 = 0x112f3e0u; // size=6675 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 09 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 48
constexpr uint32_t fn_3a53fb0 = 0x3a53fb0u; // size=3422 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 66 44 0F 7F 84 24 10 01 00 00 66 0F 7F
constexpr uint32_t fn_3a54d10 = 0x3a54d10u; // size=17635 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0C 00 00 66 0F 7F BC 24 90 0C 00 00 66 0F 7F B4
constexpr uint32_t fn_3a593a0 = 0x3a593a0u; // size=3079 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 89 8C 24 CC 00 00 00 48 83 B9 18 03
constexpr uint32_t fn_3a5a010 = 0x3a5a010u; // size=1256 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 66 0F 7F B4 24 30 01 00 00 4C 89 44 24
constexpr uint32_t fn_3a5a500 = 0x3a5a500u; // size=961 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 83 39 FF 0F 84 ?? ?? ?? ?? 48 89 CE 48
constexpr uint32_t fn_3a68bb0 = 0x3a68bb0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 46 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a69290 = 0x3a69290u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_efk_gpu
