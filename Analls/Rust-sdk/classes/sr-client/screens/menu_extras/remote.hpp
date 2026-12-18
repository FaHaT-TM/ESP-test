#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\menu_extras\remote.rs
namespace stalzoner_sdk::sr_client_screens_menu_extras_remote {

struct ScreensMenuExtrasRemote {
    uint8_t pad_00[0x6]; // +0x0
    uint8_t f_6; // +0x6
    uint8_t pad_tail[0x1];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4711f80u; // size=8 align=8 drop=0x5e5320 methods=2

// Functions
constexpr uint32_t fn_fe1d90 = 0xfe1d90u; // size=1140 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4D 89 CE 4C 89 C3 48 89 D6 4C 8B AC 24
constexpr uint32_t fn_11989c0 = 0x11989c0u; // size=4069 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 03 00 00 44 0F 29 84 24 A0 03 00 00 0F 29 BC 24
constexpr uint32_t fn_119ab80 = 0x119ab80u; // size=1014 AOB: 41 57 41 56 56 57 53 48 81 EC 10 01 00 00 4C 89 CF 4D 89 C7 49 89 D6 48 89 CE 48 8B 9C 24 60 01

} // namespace stalzoner_sdk::sr_client_screens_menu_extras_remote
