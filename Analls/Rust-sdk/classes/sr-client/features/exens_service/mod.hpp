#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\exens_service\mod.rs
namespace stalzoner_sdk::sr_client_features_exens_service_mod {

struct FeaturesExensServiceMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_13c9500 = 0x13c9500u; // size=545 AOB: 41 56 56 57 53 48 81 EC B8 00 00 00 48 89 CE 48 8D 0D ?? ?? ?? ?? BA 11 00 00 00 E8 ?? ?? ?? ??
constexpr uint32_t fn_13c9730 = 0x13c9730u; // size=780 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CE 48 8D 0D ?? ?? ?? ?? BA 12 00

} // namespace stalzoner_sdk::sr_client_features_exens_service_mod
