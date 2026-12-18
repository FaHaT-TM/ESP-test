#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\scene\sun_shadow_budget.rs
namespace stalzoner_sdk::sr_render_scene_sun_shadow_budget {

struct SceneSunShadowBudget {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    uint32_t f_5c; // +0x5c
    uint8_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_3ba9bd0 = 0x3ba9bd0u; // size=268 AOB: 48 83 EC 28 80 79 7A 00 0F 85 ?? ?? ?? ?? 48 83 39 00 0F B6 41 60 74 09 3C 02 74 41 E9 CA 00 00
constexpr uint32_t fn_3ba9ce0 = 0x3ba9ce0u; // size=363 AOB: 56 57 53 48 83 EC 20 80 79 7A 00 0F 84 ?? ?? ?? ?? 49 89 D1 4C 89 C0 48 09 D0 0F B6 41 7B 74 04

} // namespace stalzoner_sdk::sr_render_scene_sun_shadow_budget
