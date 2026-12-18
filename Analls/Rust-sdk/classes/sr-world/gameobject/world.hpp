#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\world.rs
namespace stalzoner_sdk::sr_world_gameobject_world {

struct GameobjectWorld {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4ba0818u; // size=32 align=8 drop=0x288a0 methods=1
constexpr uint32_t VTABLE_1 = 0x4ba0e90u; // size=24 align=8 drop=0x288a0 methods=2

// Heap globals
constexpr uint32_t g_ptr_4dbf0c0 = 0x4dbf0c0u; // val=0x1cae1e47fe0 xrefs=4

// Functions
constexpr uint32_t fn_28d00d0 = 0x28d00d0u; // size=5113 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 66 44 0F 29 BC 24 00 03 00 00 66 44 0F
constexpr uint32_t fn_3c2a210 = 0x3c2a210u; // size=361 AOB: 56 57 53 48 83 EC 20 48 83 B9 58 0A 00 00 00 0F 84 ?? ?? ?? ?? 49 89 D2 49 89 C9 48 8B 81 68 0A
constexpr uint32_t fn_3c2c860 = 0x3c2c860u; // size=6727 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 0F 29 BC 24 A0 02 00 00 0F 29 B4 24 90
constexpr uint32_t fn_3c2e2b0 = 0x3c2e2b0u; // size=706 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 48 83 B9 58 0A 00 00 00 0F 84 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c2f0b0 = 0x3c2f0b0u; // size=901 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 29 54 24 60 44 0F 29 4C 24 50 66 44 0F
constexpr uint32_t fn_3c2f440 = 0x3c2f440u; // size=325 AOB: 56 57 53 48 83 EC 20 48 83 B9 58 0A 00 00 00 0F 84 ?? ?? ?? ?? 49 89 D2 49 89 C9 48 8B 81 68 0A
constexpr uint32_t fn_3c307b0 = 0x3c307b0u; // size=7737 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 08 00 00 66 44 0F 7F 84 24 60 08 00 00 66 0F 29
constexpr uint32_t fn_3c325f0 = 0x3c325f0u; // size=5713 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 83 B9 58 0A 00 00
constexpr uint32_t fn_3c33c50 = 0x3c33c50u; // size=377 AOB: 56 57 53 48 83 EC 20 48 83 B9 58 0A 00 00 00 0F 84 ?? ?? ?? ?? 49 89 D2 49 89 C9 48 8B 81 68 0A
constexpr uint32_t fn_3c35c20 = 0x3c35c20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 56 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c35cd0 = 0x3c35cd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 40 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_world_gameobject_world
