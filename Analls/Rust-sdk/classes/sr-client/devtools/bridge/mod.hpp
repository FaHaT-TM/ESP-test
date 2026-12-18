#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\mod.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_mod {

struct DevtoolsBridgeMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x48bd4b8u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_2e3c0d0 = 0x2e3c0d0u; // size=2157 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F B6 05 3E 3F F9 01 3C 02 75 24 48 83
constexpr uint32_t fn_2e3c940 = 0x2e3c940u; // size=2104 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 89 CE 80 BA 9A 06 00 00 00 0F 84 00
constexpr uint32_t fn_2eabf60 = 0x2eabf60u; // size=10073 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 04 00 00 4C 89 C7 48 89 CE 48 89 94 24 40 03 00
constexpr uint32_t fn_2f9a0f0 = 0x2f9a0f0u; // size=567 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 01 00 00 44 0F 29 84 24 30 01 00 00 0F 29 BC 24 20 01 00
constexpr uint32_t fn_2f9a7d0 = 0x2f9a7d0u; // size=2225 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 48 89 D7 48 89 CE 8B 05 35 35 FD 01 65
constexpr uint32_t fn_2f9ba70 = 0x2f9ba70u; // size=1345 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 58 02 00 00 48 89 D7 48 89 CE 8B 05 98 22 FD 01 65 48 8B 0C
constexpr uint32_t fn_2f9bfc0 = 0x2f9bfc0u; // size=3514 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 4C 89 C7 49 89 D4 48 89 CB 48 8D 15 FB
constexpr uint32_t fn_2f9cd80 = 0x2f9cd80u; // size=1864 AOB: 41 57 41 56 56 57 53 48 81 EC 20 02 00 00 4D 89 C7 49 89 D6 48 89 CE 48 8D 9C 24 C0 00 00 00 48
constexpr uint32_t fn_2f9d4d0 = 0x2f9d4d0u; // size=3724 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 66 0F 7F B4 24 60 02 00 00 48 89 94 24
constexpr uint32_t fn_2f9e4c0 = 0x2f9e4c0u; // size=11919 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 4C 89 C7 49 89 D6 49 89 CF 48 8B 84 24
constexpr uint32_t fn_304a300 = 0x304a300u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304b4e0 = 0x304b4e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 32 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_devtools_bridge_mod
