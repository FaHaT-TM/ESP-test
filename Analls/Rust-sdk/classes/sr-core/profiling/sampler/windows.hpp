#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\profiling\sampler\windows.rs
namespace stalzoner_sdk::sr_core_profiling_sampler_windows {

struct ProfilingSamplerWindows {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x2]; // +0x4
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x1a]; // +0xe
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
};

// Functions
constexpr uint32_t fn_3652400 = 0x3652400u; // size=2496 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 0F 29 B4 24 60 03 00 00 48 89 CE 48 8D
constexpr uint32_t fn_3652dc0 = 0x3652dc0u; // size=628 AOB: 56 57 53 48 81 EC E0 00 00 00 FF 15 20 E7 DD 00 89 C7 31 F6 B9 4A 00 00 00 31 D2 41 89 C0 FF 15
constexpr uint32_t fn_3653040 = 0x3653040u; // size=1660 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 FF 15 97 E4 DD 00 89 05 B1 51 78 01 FF
constexpr uint32_t fn_36536c0 = 0x36536c0u; // size=550 AOB: 56 57 48 81 EC C8 00 00 00 B9 10 00 00 00 BA 01 00 00 00 E8 ?? ?? ?? ?? 48 89 C6 44 8B 05 06 4B

} // namespace stalzoner_sdk::sr_core_profiling_sampler_windows
