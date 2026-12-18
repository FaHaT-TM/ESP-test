#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\occlusion.rs
namespace stalzoner_sdk::sr_render_occlusion {

struct Occlusion {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_396cb10 = 0x396cb10u; // size=540 AOB: 41 56 56 57 53 48 83 EC 28 48 83 FA 02 0F 82 ?? ?? ?? ?? 49 8B 00 4C 8B 49 08 4C 8B 18 49 8B 43
constexpr uint32_t fn_396f0c0 = 0x396f0c0u; // size=306 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 4C 89 C7 48 89 D6 4C 8B AC 24 90 00 00 00 49 83 F9
constexpr uint32_t fn_39716f0 = 0x39716f0u; // size=358 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 49 89 D3 49 D1 EB 49 01 D3 0F 84 ?? ?? ?? ?? 4D 8B 00 EB
constexpr uint32_t fn_397a100 = 0x397a100u; // size=1285 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 D6 48 89 CB 4C 8B A4 24 B0 00 00 00 48 83

} // namespace stalzoner_sdk::sr_render_occlusion
