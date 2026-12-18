#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\encaged\mod.rs
namespace stalzoner_sdk::sr_client_screens_encaged_mod {

struct ScreensEncagedMod {
    uint8_t pad_00[0x28]; // +0x0
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_2ecca30 = 0x2ecca30u; // size=384 AOB: 56 57 48 83 EC 28 48 8B 81 E8 ?? ?? ?? ?? 83 78 10 00 0F 85 ?? ?? ?? ?? 48 89 D7 48 89 CE C6 80

} // namespace stalzoner_sdk::sr_client_screens_encaged_mod
