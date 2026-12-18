#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\player.rs
namespace stalzoner_sdk::sr_client_devtools_session_player {

struct DevtoolsSessionPlayer {
    uint8_t pad_tail[0x8];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4784f70u; // size=8 align=8 drop=0x5e5320 methods=2

// Functions
constexpr uint32_t fn_1496c60 = 0x1496c60u; // size=3717 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 83 79 48 02 0F 85 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_149a2a0 = 0x149a2a0u; // size=629 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 83 79 48 02 0F 85 ?? ?? ?? ?? 31 C0 48
constexpr uint32_t fn_149c320 = 0x149c320u; // size=1159 AOB: 41 57 41 56 56 57 55 53 48 81 EC 88 01 00 00 48 89 CE 48 8B 84 24 E0 01 00 00 44 88 44 24 2B 4C
constexpr uint32_t fn_149d7d0 = 0x149d7d0u; // size=544 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC B8 00 00 00 48 89 54 24 28 4C 89 44 24 30 48 83 B9 80 07 00
constexpr uint32_t fn_149d9f0 = 0x149d9f0u; // size=819 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 48 89 D6 83 79 48 02 48 8B 05 ?? ?? ?? ?? 0F 85
constexpr uint32_t fn_149dd30 = 0x149dd30u; // size=587 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 48 89 CE 48 FF 81 20 07 00 00 48 89 D7 48 83 B9
constexpr uint32_t fn_149e5b0 = 0x149e5b0u; // size=3864 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 4C 89 C3 48 89 D7 48 89 CE 8B 05 52 F7
constexpr uint32_t fn_14a8c40 = 0x14a8c40u; // size=39901 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 04 00 00 0F 29 BC 24 F0 03 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_14b2820 = 0x14b2820u; // size=14141 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 04 00 00 44 0F 29 94 24 20 04 00 00 44 0F 29 8C
constexpr uint32_t fn_1517ef0 = 0x1517ef0u; // size=4151 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 48 89 D7 48 89 CE 8B 05 15 5E A5 03 65

} // namespace stalzoner_sdk::sr_client_devtools_session_player
