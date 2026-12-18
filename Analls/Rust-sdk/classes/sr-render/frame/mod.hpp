#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\frame\mod.rs
namespace stalzoner_sdk::sr_render_frame_mod {

struct FrameMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4abe290u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_3935d20 = 0x3935d20u; // size=1140 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 8B 61 20 49 FF C4 4C 89 64 24 28 4C
constexpr uint32_t fn_39361a0 = 0x39361a0u; // size=1249 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B 69 20 49 FF C5 4C 89 69 20 48 83
constexpr uint32_t fn_3936690 = 0x3936690u; // size=1417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 4C 8B 69 20 49 FF C5 4C 89 69 20 48 83
constexpr uint32_t fn_3936c20 = 0x3936c20u; // size=2062 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 4C 8B 69 20 49 FF C5 4C 89 69 20 48 83
constexpr uint32_t fn_3937430 = 0x3937430u; // size=1060 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 8B 61 20 49 FF C4 4C 89 64 24 28 4C
constexpr uint32_t fn_3937860 = 0x3937860u; // size=1124 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 8B 61 20 49 FF C4 4C 89 64 24 28 4C
constexpr uint32_t fn_39400b0 = 0x39400b0u; // size=1659 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 4C 89 C7 48 89 D3 48 89 CE 48 8B 05 E5
constexpr uint32_t fn_394ad10 = 0x394ad10u; // size=191 AOB: 56 57 53 48 83 EC 20 48 83 39 00 0F 85 ?? ?? ?? ?? 48 89 CE 48 C7 01 FF FF FF FF 48 8B 79 10 48
constexpr uint32_t fn_394bc70 = 0x394bc70u; // size=1762 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 48 89 CE 48 8B 84 24 10 02 00 00 8B AC
constexpr uint32_t fn_394c360 = 0x394c360u; // size=838 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 00 00 00 48 8B BC 24 08 01 00 00 48 85 FF 0F 84 49 02 00
constexpr uint32_t fn_3966200 = 0x3966200u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_39662b0 = 0x39662b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3966360 = 0x3966360u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 36 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a14800 = 0x3a14800u; // size=7774 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 19 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 60 19
constexpr uint32_t fn_3a18490 = 0x3a18490u; // size=569 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 4C 89 C3 48 89 D7 48 89 CE 8B A9 1C 03
constexpr uint32_t fn_3a18f30 = 0x3a18f30u; // size=5447 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 0A 00 00 44 0F 29 94 24 A0 0A 00 00 66 44 0F 29
constexpr uint32_t fn_3b3aa70 = 0x3b3aa70u; // size=1009 AOB: 56 57 53 48 81 EC 50 07 00 00 48 89 CE 48 8D 4C 24 50 E8 ?? ?? ?? ?? 8B 9C 24 BC 03 00 00 48 8B
constexpr uint32_t fn_3b3ae70 = 0x3b3ae70u; // size=624 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 BC 24 80 00 00 00 0F 29 74 24 70

} // namespace stalzoner_sdk::sr_render_frame_mod
