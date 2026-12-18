#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\player\screen_check.rs
namespace stalzoner_sdk::sr_client_devtools_session_player_screen_check {

struct DevtoolsSessionPlayerScreenCheck {
    uint8_t pad_00[0x1]; // +0x0
    vec128 f_1; // +0x1
    uint8_t pad_01[0x7]; // +0x11
    double f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_2930860 = 0x2930860u; // size=1881 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 0F 29 BC 24 10 02 00 00 0F 29 B4 24 00
constexpr uint32_t fn_29c9060 = 0x29c9060u; // size=572 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC D0 00 00 00 0F 29 B4 24 C0 00 00 00 4C 89 CF 4C 89 C3
constexpr uint32_t fn_29c92a0 = 0x29c92a0u; // size=1458 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 29 94 24 50 01 00 00 66 44 0F
constexpr uint32_t fn_29c9860 = 0x29c9860u; // size=429 AOB: 48 81 EC A8 00 00 00 48 83 79 58 00 48 8B 05 ?? ?? ?? ?? 0F 84 ?? ?? ?? ?? 48 83 F8 01 0F 86 82
constexpr uint32_t fn_29c9e30 = 0x29c9e30u; // size=1808 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 48 89 D7 48 89 CE 8B 05 D5 3E 5A 02 65

} // namespace stalzoner_sdk::sr_client_devtools_session_player_screen_check
