#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\speak\mod.rs
namespace stalzoner_sdk::sr_audio_speak_mod {

struct SpeakMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46bd510u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_7e6160 = 0x7e6160u; // size=398 AOB: 56 57 53 48 81 EC D0 01 00 00 44 0F B6 02 0F B6 42 01 C6 02 02 45 85 C0 74 15 41 83 F8 01 75 52
constexpr uint32_t fn_7e62f0 = 0x7e62f0u; // size=522 AOB: 56 57 53 48 81 EC D0 00 00 00 48 89 D7 48 89 CE B9 11 00 00 00 BA 01 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_7e6e40 = 0x7e6e40u; // size=1118 AOB: 56 48 81 EC C0 00 00 00 48 89 CE 83 7A 60 07 0F 85 ?? ?? ?? ?? 83 7A 20 08 0F 85 ?? ?? ?? ?? B8
constexpr uint32_t fn_7e7320 = 0x7e7320u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_audio_speak_mod
