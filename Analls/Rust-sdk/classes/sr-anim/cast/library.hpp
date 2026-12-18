#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\cast\library.rs
namespace stalzoner_sdk::sr_anim_cast_library {

struct CastLibrary {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46981c0u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_6ba710 = 0x6ba710u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_anim_cast_library
