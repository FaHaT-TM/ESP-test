#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\crash\pe.rs
namespace stalzoner_sdk::sr_client_crash_pe {

struct CrashPe {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b9e560u; // size=24 align=8 drop=0x288a0 methods=2

// Heap globals
constexpr uint32_t g_ptr_4db3ef8 = 0x4db3ef8u; // val=0x1caa61200c0 xrefs=2
constexpr uint32_t g_ptr_4db3f40 = 0x4db3f40u; // val=0x1caa61200e0 xrefs=1

// Functions
constexpr uint32_t fn_1757870 = 0x1757870u; // size=1134 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 02 00 00 48 89 CE 8B 05 CE C6 65 03 85 C0 75 5C 48 3B
constexpr uint32_t fn_1e17170 = 0x1e17170u; // size=1710 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 06 00 00 48 89 8C 24 88 00 00 00 31 FF 48 8D 8C

} // namespace stalzoner_sdk::sr_client_crash_pe
