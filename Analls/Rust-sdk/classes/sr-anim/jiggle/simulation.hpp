#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\jiggle\simulation.rs
namespace stalzoner_sdk::sr_anim_jiggle_simulation {

struct JiggleSimulation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x469f500u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_732560 = 0x732560u; // size=27121 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 05 00 00 44 0F 29 BC 24 20 05 00 00 44 0F 29 B4
constexpr uint32_t fn_738f60 = 0x738f60u; // size=1502 AOB: 41 57 41 56 56 57 53 48 81 EC 00 01 00 00 44 0F 29 BC 24 F0 00 00 00 44 0F 29 B4 24 E0 00 00 00
constexpr uint32_t fn_739540 = 0x739540u; // size=1864 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 BC 24 E0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_73fe30 = 0x73fe30u; // size=23151 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 44 0F 29 BC 24 90 03 00 00 44 0F 29 B4
constexpr uint32_t fn_7458a0 = 0x7458a0u; // size=2865 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 44 0F 29 BC 24 40 01 00 00 44 0F 29 B4
constexpr uint32_t fn_74a960 = 0x74a960u; // size=642 AOB: 48 81 EC B8 00 00 00 44 0F 29 B4 24 A0 00 00 00 44 0F 29 AC 24 90 00 00 00 44 0F 29 A4 24 80 00
constexpr uint32_t fn_74b160 = 0x74b160u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_74b210 = 0x74b210u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_anim_jiggle_simulation
