#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades\top.rs
namespace stalzoner_sdk::sr_client_screens_arcades_top {

struct ScreensArcadesTop {
    uint8_t pad_00[0xc]; // +0x0
    vec128 f_c; // +0xc
    uint8_t pad_01[0x34]; // +0x1c
    double f_50; // +0x50
    uint8_t pad_02[0x60]; // +0x58
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_03[0x80]; // +0xd8
    uint64_t f_158; // +0x158
    uint8_t pad_04[0x2c50]; // +0x160
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_32c4f80 = 0x32c4f80u; // size=1408 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 58 0F 00 00 48 89 CF 45 85 C0 0F 84 ?? ?? ?? ?? 48 89 D6 48
constexpr uint32_t fn_32c5500 = 0x32c5500u; // size=1547 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0F 00 00 48 89 D6 48 8B 42 10 48 BA FF FF FF FF
constexpr uint32_t fn_32c5b10 = 0x32c5b10u; // size=4260 AOB: 41 57 41 56 41 54 56 57 53 B8 38 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 80 BA D5 01 00 00 00
constexpr uint32_t fn_32c6bc0 = 0x32c6bc0u; // size=871 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 06 00 00 48 89 CE 4C 8B BA 58 01 00 00 49 8B 47
constexpr uint32_t fn_32c7220 = 0x32c7220u; // size=964 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 08 00 00 49 89 CD 48 8B 42 10 48 B9 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_arcades_top
