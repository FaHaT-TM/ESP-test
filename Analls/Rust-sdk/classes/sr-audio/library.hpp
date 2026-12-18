#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\library.rs
namespace stalzoner_sdk::sr_audio_library {

struct Library {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46bc178u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_7d48c0 = 0x7d48c0u; // size=6700 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 66 44 0F 7F AC 24 60 02 00 00 66 44 0F
constexpr uint32_t fn_7d8500 = 0x7d8500u; // size=1098 AOB: 56 57 55 53 48 83 EC 28 41 89 D0 41 89 CA 41 8D 40 CC 83 F8 CF 73 16 45 85 C0 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_7d8950 = 0x7d8950u; // size=424 AOB: 56 57 48 83 EC 28 4D 89 C1 4D 85 C0 0F 84 ?? ?? ?? ?? 0F B6 02 84 C0 78 0E 4C 8D 42 01 83 F8 24
constexpr uint32_t fn_7d9430 = 0x7d9430u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_7d94e0 = 0x7d94e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 31 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_audio_library
