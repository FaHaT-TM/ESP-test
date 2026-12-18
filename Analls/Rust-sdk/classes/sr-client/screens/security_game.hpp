#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\security_game.rs
namespace stalzoner_sdk::sr_client_screens_security_game {

struct ScreensSecurityGame {
    uint8_t pad_00[0x10]; // +0x0
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x1b4]; // +0x14
    uint64_t f_1c8; // +0x1c8
};

// Functions
constexpr uint32_t fn_2e2eee0 = 0x2e2eee0u; // size=1090 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CF 48 8B 81 E8 ?? ?? ?? ?? 8B 48

} // namespace stalzoner_sdk::sr_client_screens_security_game
