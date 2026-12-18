#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\scene\mod.rs
namespace stalzoner_sdk::sr_render_scene_mod {

struct SceneMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3ab8540 = 0x3ab8540u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3ab85f0 = 0x3ab85f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_scene_mod
