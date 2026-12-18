#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\vendor\mod.rs
namespace stalzoner_sdk::sr_client_screens_vendor_mod {

struct ScreensVendorMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_f99510 = 0xf99510u; // size=390 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 54 24 28 4C 8B 69 08 48 89 4C 24 30 48 8B

} // namespace stalzoner_sdk::sr_client_screens_vendor_mod
