#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\battlefield\waypoints.rs
namespace stalzoner_sdk::sr_client_screens_battlefield_waypoints {

struct ScreensBattlefieldWaypoints {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_01[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    vec128 f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x68
    vec128 f_70; // +0x70
    uint8_t pad_03[0x10]; // +0x80
    vec128 f_90; // +0x90
    uint8_t pad_04[0x1c]; // +0xa0
    uint32_t f_bc; // +0xbc
    uint8_t pad_05[0x74]; // +0xc0
    uint32_t f_134; // +0x134
    uint8_t pad_06[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_07[0x3c]; // +0x148
    vec128 f_184; // +0x184
};

// Heap globals
constexpr uint32_t g_ptr_4db3918 = 0x4db3918u; // val=0x1cab3a84c00 xrefs=3

// Functions
constexpr uint32_t fn_1c69610 = 0x1c69610u; // size=820 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 18 01 00 00 48 8B 02 4C 8B 42 08 48 89 44 24 40 4C 89 44 24
constexpr uint32_t fn_1d83850 = 0x1d83850u; // size=8169 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 44 0F 29 BC 24 00 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_battlefield_waypoints
