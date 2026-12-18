#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\menu_extras\credits.rs
namespace stalzoner_sdk::sr_client_screens_menu_extras_credits {

struct ScreensMenuExtrasCredits {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x48965c0u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_2b7aed0 = 0x2b7aed0u; // size=2098 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 0F 29 BC 24 A0 01 00 00 0F 29 B4 24 90
constexpr uint32_t fn_2c95ab0 = 0x2c95ab0u; // size=1408 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 30 01 00 00 49 89 D6 48 89 CB C7 84 24 D8 00 00 00 00
constexpr uint32_t fn_2d45b70 = 0x2d45b70u; // size=7535 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 1D 00

} // namespace stalzoner_sdk::sr_client_screens_menu_extras_credits
