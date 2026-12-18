#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\crash\mod.rs
namespace stalzoner_sdk::sr_client_crash_mod {

struct CrashMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x47a6ac0u; // size=24 align=8 drop=0x158f610 methods=3

// Heap globals
constexpr uint32_t g_ptr_4db6078 = 0x4db6078u; // val=0x1caa6110108 xrefs=1
constexpr uint32_t g_ptr_4db6090 = 0x4db6090u; // val=0x1caa6110110 xrefs=1
constexpr uint32_t g_ptr_4db60a8 = 0x4db60a8u; // val=0x1caa6110100 xrefs=2
constexpr uint32_t g_ptr_4db60c0 = 0x4db60c0u; // val=0x1cbcfeb5b00 xrefs=6
constexpr uint32_t g_ptr_4dd84b8 = 0x4dd84b8u; // val=0x1caa61307e0 xrefs=4

// Functions
constexpr uint32_t fn_1757e00 = 0x1757e00u; // size=2019 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 48 8B AC 24 08
constexpr uint32_t fn_175a970 = 0x175a970u; // size=1712 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 48 89 CB 48 8B B1 B0 03 00 00 48 85 F6
constexpr uint32_t fn_189f7a0 = 0x189f7a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 25 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_crash_mod
