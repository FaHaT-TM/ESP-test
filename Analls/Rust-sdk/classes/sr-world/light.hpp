#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\light.rs
namespace stalzoner_sdk::sr_world_light {

struct Light {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4ba36c0u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_3c50b20 = 0x3c50b20u; // size=2162 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 0F 7F 74 24 60 48 89 54 24 38 48 89 CE 48 8B
constexpr uint32_t fn_3c569c0 = 0x3c569c0u; // size=4632 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 0F 7F B4 24 00 01 00 00 4C 89 8C 24
constexpr uint32_t fn_3c57be0 = 0x3c57be0u; // size=3066 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 89 C6 41 89 D7 49 89 CE 48 8B 05 B5
constexpr uint32_t fn_3c587e0 = 0x3c587e0u; // size=2443 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 45 89 CE 44 89 C3 89 D7 48 89 CE 48 8B
constexpr uint32_t fn_3c60d10 = 0x3c60d10u; // size=224 AOB: 56 57 53 48 83 EC 20 4C 63 CA 31 C0 4C 39 89 98 00 00 00 0F 86 ?? ?? ?? ?? 4C 8B 91 90 00 00 00
constexpr uint32_t fn_3c60df0 = 0x3c60df0u; // size=1755 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 8B B1 98 00 00 00 4C 63 D2 31 C0 4C 39 D6 0F 86 ?? ?? ?? ??
constexpr uint32_t fn_3c617e0 = 0x3c617e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 51 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c61890 = 0x3c61890u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 52 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c61940 = 0x3c61940u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 53 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_world_light
