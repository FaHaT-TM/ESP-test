#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\scene\lights.rs
namespace stalzoner_sdk::sr_render_scene_lights {

struct SceneLights {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x38]; // +0x18
    double f_50; // +0x50
};

// Functions
constexpr uint32_t fn_396c700 = 0x396c700u; // size=1030 AOB: 41 57 41 56 56 57 55 53 48 83 EC 58 66 0F 29 7C 24 40 66 0F 29 74 24 30 48 83 FA 02 0F 82 88 03
constexpr uint32_t fn_396eea0 = 0x396eea0u; // size=529 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 4C 89 C6 48 89 D7 4C 8B AC 24 90 00 00 00 49 83 F9
constexpr uint32_t fn_3971490 = 0x3971490u; // size=604 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 49 89 D3 49 D1 EB 49 01 D3 0F 84 ?? ?? ?? ?? 4D
constexpr uint32_t fn_39796d0 = 0x39796d0u; // size=2608 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 D6 48 89 CB 48 8B BC 24 A0 00 00 00 48 83

} // namespace stalzoner_sdk::sr_render_scene_lights
