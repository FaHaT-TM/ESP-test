#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\profiling\recorder.rs
namespace stalzoner_sdk::sr_core_profiling_recorder {

struct ProfilingRecorder {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4a10168u; // size=32 align=8 drop=0x288a0 methods=1

// Heap globals
constexpr uint32_t g_ptr_4dbcbe8 = 0x4dbcbe8u; // val=0x1cad5f90200 xrefs=5

// Functions
constexpr uint32_t fn_2038440 = 0x2038440u; // size=283 AOB: 56 57 53 48 83 EC 40 48 8B 31 4C 8B 86 B0 01 00 00 4C 8B 8E C0 01 00 00 4D 39 C1 0F 87 D3 00 00
constexpr uint32_t fn_203db70 = 0x203db70u; // size=8761 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 04 00 00 44 0F 29 84 24 A0 04 00 00 0F 29 BC 24
constexpr uint32_t fn_204be30 = 0x204be30u; // size=507 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 4C 89 C6 48 89 D3 48 89 CF 8B 05 4D 0F D7 02 85 C0 0F 85 A2
constexpr uint32_t fn_35fca60 = 0x35fca60u; // size=587 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4D 89 C1 49 89 CA 4C 8B 41 08 48 8B 49 10 45 31
constexpr uint32_t fn_35fccb0 = 0x35fccb0u; // size=678 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 48 89 D7 48 89 CE 48 89 54 24 50 48 8B
constexpr uint32_t fn_35fde10 = 0x35fde10u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3607470 = 0x3607470u; // size=340 AOB: 56 57 53 48 83 EC 30 8B 05 A7 68 96 01 65 48 8B 14 25 58 00 00 00 48 8B 04 C2 48 8D B0 28 A0 00

} // namespace stalzoner_sdk::sr_core_profiling_recorder
