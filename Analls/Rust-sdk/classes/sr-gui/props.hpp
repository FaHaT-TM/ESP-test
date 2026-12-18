#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\props.rs
namespace stalzoner_sdk::sr_gui_props {

struct Props {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0xb0]; // +0x10
    uint64_t f_c0; // +0xc0
    uint32_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_36c30d0 = 0x36c30d0u; // size=675 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 0F 29 74 24 20 4C 8B 91 C0 00 00 00 49 83 FA 03 4C 8B 19 4C
constexpr uint32_t fn_36c3380 = 0x36c3380u; // size=538 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 0F 29 74 24 30 80 B9 C9 00 00 00 01 0F 85 D1 01
constexpr uint32_t fn_36c35a0 = 0x36c35a0u; // size=563 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 0F 29 74 24 30 0F 28 F2 89 D3 48 89 CD 0F B6 B1

} // namespace stalzoner_sdk::sr_gui_props
