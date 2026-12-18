#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\alliance\mod.rs
namespace stalzoner_sdk::sr_client_screens_alliance_mod {

struct ScreensAllianceMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_f8adb0 = 0xf8adb0u; // size=328 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 8B 69 08 48 8B 69 18 49 39 ED 0F 84 DE 00 00

} // namespace stalzoner_sdk::sr_client_screens_alliance_mod
