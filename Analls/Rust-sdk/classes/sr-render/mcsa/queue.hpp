#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\mcsa\queue.rs
namespace stalzoner_sdk::sr_render_mcsa_queue {

struct McsaQueue {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b8f6e0u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_e79e80 = 0xe79e80u; // size=883 AOB: 41 56 56 57 53 48 81 EC 88 00 00 00 48 89 C8 66 0F 6F 81 F0 11 00 00 66 0F 74 05 41 7F 64 03 66
constexpr uint32_t fn_23e0940 = 0x23e0940u; // size=1455 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 03 00 00 4D 89 C7 49 89 D6 48 89 CE 48 8B 89 00
constexpr uint32_t fn_240e670 = 0x240e670u; // size=3418 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 09 00 00 44 0F 29 94 24 60 09 00 00 44 0F 29 8C
constexpr uint32_t fn_240fac0 = 0x240fac0u; // size=6174 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0A 00 00 44 0F 29 A4 24 50 0A 00 00 44 0F 29 9C
constexpr uint32_t fn_2944c80 = 0x2944c80u; // size=1301 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 83 39 01 0F 85 ?? ?? ?? ?? 4C 8B 41 08 48 C7 41
constexpr uint32_t fn_3b9a980 = 0x3b9a980u; // size=86 AOB: 48 83 EC 28 0F B6 D2 C1 E2 04 48 8B 84 11 C0 00 00 00 4C 8B 94 11 C8 00 00 00 4C 8B 81 A0 10 00
constexpr uint32_t fn_3b9a9e0 = 0x3b9a9e0u; // size=1237 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 0F 29 BC 24 00 01 00 00 0F 29 B4 24 F0
constexpr uint32_t fn_3b9b3a0 = 0x3b9b3a0u; // size=12404 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0F 00 00 44 0F 29 BC 24 60 0F 00 00 44 0F 29 B4
constexpr uint32_t fn_3b9f090 = 0x3b9f090u; // size=5732 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 0F 29 BC 24 00 01 00 00 0F 29 B4 24 F0
constexpr uint32_t fn_3bb1bc0 = 0x3bb1bc0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3bb1c70 = 0x3bb1c70u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 35 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_mcsa_queue
