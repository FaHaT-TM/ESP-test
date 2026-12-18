#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\figma\surface.rs
namespace stalzoner_sdk::sr_client_screens_figma_surface {

struct ScreensFigmaSurface {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_15998b0 = 0x15998b0u; // size=605 AOB: 41 56 56 57 55 53 48 83 EC 30 48 83 FA 02 0F 82 ?? ?? ?? ?? 49 8B 00 4C 8B 49 08 4C 8B 18 49 8B
constexpr uint32_t fn_15b3ad0 = 0x15b3ad0u; // size=379 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 89 C6 48 89 D7 4C 8B AC 24 90 00 00 00 49 83
constexpr uint32_t fn_15d0140 = 0x15d0140u; // size=1600 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 49 89 D6 48 89 CB 48 8B 84 24 B0 00 00 00 48 89

} // namespace stalzoner_sdk::sr_client_screens_figma_surface
