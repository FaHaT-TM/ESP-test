#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\security_game\qa.rs
namespace stalzoner_sdk::sr_client_screens_security_game_qa {

struct ScreensSecurityGameQa {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x5]; // +0x2
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_05[0x20]; // +0x60
    uint32_t f_80; // +0x80
    uint8_t pad_06[0xdc]; // +0x84
    uint64_t f_160; // +0x160
    uint8_t pad_07[0x60]; // +0x168
    uint64_t f_1c8; // +0x1c8
};

// Functions
constexpr uint32_t fn_2e072d0 = 0x2e072d0u; // size=935 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 4C 89 C6 49 83 78 10 16 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_2e471f0 = 0x2e471f0u; // size=677 AOB: 41 57 41 56 56 57 53 48 81 EC 50 02 00 00 48 8B 5A 28 83 BB 08 37 01 00 FE 0F 85 ?? ?? ?? ?? 48
constexpr uint32_t fn_2e474a0 = 0x2e474a0u; // size=9544 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 4D 89 CE 4C 89 C3 48 89 D6 48 89 CF 4C
constexpr uint32_t fn_2e499f0 = 0x2e499f0u; // size=509 AOB: 56 57 53 48 83 EC 60 48 89 CE 48 85 C9 0F 84 ?? ?? ?? ?? 83 BA 08 37 01 00 FE 0F 85 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_security_game_qa
