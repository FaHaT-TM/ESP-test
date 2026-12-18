#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\animated_heal.rs
namespace stalzoner_sdk::sr_client_screens_hud_animated_heal {

struct ScreensHudAnimatedHeal {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x47949d0u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_16e2b70 = 0x16e2b70u; // size=11191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 07 00 00 44 0F 29 AC 24 E0 07 00 00 44 0F 29 A4
constexpr uint32_t fn_1f25710 = 0x1f25710u; // size=4345 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 90 1A 00

} // namespace stalzoner_sdk::sr_client_screens_hud_animated_heal
