#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\build.rs
namespace stalzoner_sdk::sr_anim_graph_build {

struct GraphBuild {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x469a240u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_6d7aa0 = 0x6d7aa0u; // size=2093 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 66 44 0F 7F 84 24 E0 01 00 00 66 0F 7F
constexpr uint32_t fn_6d88a0 = 0x6d88a0u; // size=504 AOB: 41 57 41 56 56 57 53 48 83 EC 70 48 89 CE 44 0F B6 94 24 E0 00 00 00 45 31 DB 80 BC 24 C0 00 00
constexpr uint32_t fn_6d9010 = 0x6d9010u; // size=1710 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 48 89 D7 4C 8B BC 24 A0 01 00 00 4C 89
constexpr uint32_t fn_6d96c0 = 0x6d96c0u; // size=8284 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 66 44 0F 7F 94 24 10 03 00 00 66 44 0F
constexpr uint32_t fn_6db8e0 = 0x6db8e0u; // size=726 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 44 24 70 66 0F 7F 7C 24 60
constexpr uint32_t fn_6dbbc0 = 0x6dbbc0u; // size=1269 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F
constexpr uint32_t fn_6dc3b0 = 0x6dc3b0u; // size=851 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 44 89 CD 4D 89 C6 48 89 D7 48 89 4C 24
constexpr uint32_t fn_6df2d0 = 0x6df2d0u; // size=4550 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 66 44 0F 7F 84 24 10 02 00 00 66 0F 7F
constexpr uint32_t fn_6e0fa0 = 0x6e0fa0u; // size=408 AOB: 56 57 48 81 EC D8 00 00 00 4D 89 C1 49 89 D0 48 89 CE C6 44 24 20 00 48 8D 4C 24 50 48 89 F2 E8
constexpr uint32_t fn_6e1b90 = 0x6e1b90u; // size=6498 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 05 00 00 44 0F 29 84 24 90 05 00 00 0F 29 BC 24
constexpr uint32_t fn_6e3500 = 0x6e3500u; // size=2173 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 44 0F 29 A4 24 40 01 00 00 66 44 0F 7F
constexpr uint32_t fn_6e4b30 = 0x6e4b30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 32 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_anim_graph_build
