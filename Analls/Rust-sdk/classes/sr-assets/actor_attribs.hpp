#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\actor_attribs.rs
namespace stalzoner_sdk::sr_assets_actor_attribs {

struct ActorAttribs {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46a3c18u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_76a300 = 0x76a300u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_76a3b0 = 0x76a3b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_76a460 = 0x76a460u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_76a510 = 0x76a510u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_actor_attribs
