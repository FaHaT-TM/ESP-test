#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\io\le.rs
namespace stalzoner_sdk::sr_core_io_le {

struct IoLe {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    float f_60; // +0x60
    vec128 f_64; // +0x64
    uint8_t f_74; // +0x74
    uint8_t f_75; // +0x75
};

// Functions
constexpr uint32_t fn_757490 = 0x757490u; // size=107 AOB: 48 83 EC 28 4C 8B 42 08 48 8B 42 10 4D 89 C1 49 29 C1 49 83 F9 04 73 17 C7 01 00 00 00 00 48 C7
constexpr uint32_t fn_759090 = 0x759090u; // size=401 AOB: 41 57 41 56 56 57 53 48 83 EC 60 45 84 C0 74 4A 49 89 D2 48 8B 12 4C 89 C8 48 F7 22 0F 80 FE 00
constexpr uint32_t fn_759960 = 0x759960u; // size=99 AOB: 48 83 EC 28 4C 8B 42 08 48 8B 42 10 49 39 C0 75 1B C7 01 00 00 00 00 48 C7 41 08 01 00 00 00 48
constexpr uint32_t fn_7599d0 = 0x7599d0u; // size=1596 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 10 01 00 00 44 0F 29 B4 24 00 01 00 00 44 0F 29 AC 24
constexpr uint32_t fn_75a3c0 = 0x75a3c0u; // size=1370 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 44 0F 29 8C 24 A0 00 00 00 44 0F 29 84
constexpr uint32_t fn_75b370 = 0x75b370u; // size=2923 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 4C 89 C7 48 89 D3 48 89 CE 48 8B 05 25
constexpr uint32_t fn_75bee0 = 0x75bee0u; // size=10953 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 06 00 00 44 0F 29 BC 24 70 06 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_core_io_le
