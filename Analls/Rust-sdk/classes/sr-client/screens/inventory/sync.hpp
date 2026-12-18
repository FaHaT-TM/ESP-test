#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\sync.rs
namespace stalzoner_sdk::sr_client_screens_inventory_sync {

struct ScreensInventorySync {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4711c70u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_d1e060 = 0xd1e060u; // size=9547 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0E 00 00 66 0F 7F B4 24 30 0E 00 00 4D 89 CE 4C
constexpr uint32_t fn_ec6b60 = 0xec6b60u; // size=1597 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 4C 24 60 48 89 54 24 70 48 89 CF
constexpr uint32_t fn_ec9cb0 = 0xec9cb0u; // size=1346 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 0F 7F 74 24 70 49 89 D7 48 C7 41 10
constexpr uint32_t fn_f2fa20 = 0xf2fa20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 40 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_f2fad0 = 0xf2fad0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 47 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_f2fb80 = 0xf2fb80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_inventory_sync
