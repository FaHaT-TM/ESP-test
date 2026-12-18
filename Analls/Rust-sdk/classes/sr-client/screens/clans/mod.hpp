#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\mod.rs
namespace stalzoner_sdk::sr_client_screens_clans_mod {

struct ScreensClansMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x48d1e78u; // size=24 align=8 drop=0x288a0 methods=4
constexpr uint32_t VTABLE_1 = 0x48d1ed8u; // size=32 align=8 drop=0x288a0 methods=3

// Functions
constexpr uint32_t fn_2f95db0 = 0x2f95db0u; // size=3376 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0D 00 00 4C 89 C6 48 89 D7 48 89 CB 4D 8B 28 49

} // namespace stalzoner_sdk::sr_client_screens_clans_mod
