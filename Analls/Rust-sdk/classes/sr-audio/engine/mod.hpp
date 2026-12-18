#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\engine\mod.rs
namespace stalzoner_sdk::sr_audio_engine_mod {

struct EngineMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46bab58u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_7bc190 = 0x7bc190u; // size=2318 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 80 07 00 00 4C 89 CB 4D 89 C6 48 89 D7 48 89 CE 48 8B 05
constexpr uint32_t fn_7cdf30 = 0x7cdf30u; // size=510 AOB: 56 57 48 81 EC C8 00 00 00 48 83 B9 A8 06 00 00 00 0F 84 ?? ?? ?? ?? 48 89 CE 48 8B 05 67 A6 60
constexpr uint32_t fn_7ce6e0 = 0x7ce6e0u; // size=3492 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 04 00 00 48 89 CE 48 8B 05 ?? ?? ?? ?? 40 B7 01
constexpr uint32_t fn_7cf490 = 0x7cf490u; // size=776 AOB: 56 53 48 81 EC F8 00 00 00 48 8B 84 24 30 01 00 00 4C 89 84 24 A0 00 00 00 4C 89 8C 24 A8 00 00
constexpr uint32_t fn_7cfa00 = 0x7cfa00u; // size=495 AOB: 56 57 53 48 81 EC 40 01 00 00 4C 89 CF 48 89 D3 48 89 CE 49 8B 40 08 4D 8B 48 10 0F B6 4F 60 88
constexpr uint32_t fn_7d2190 = 0x7d2190u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 32 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_7d2240 = 0x7d2240u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_7d22f0 = 0x7d22f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_7d23a0 = 0x7d23a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 40 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_7d2450 = 0x7d2450u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 30 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_7d2500 = 0x7d2500u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 32 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_232d9f0 = 0x232d9f0u; // size=3199 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 48 89 CE E8 ?? ?? ?? ?? 48 8B BE A8 06 00 00 48 85 FF 0F 84

} // namespace stalzoner_sdk::sr_audio_engine_mod
