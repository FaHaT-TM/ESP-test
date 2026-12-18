#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\vendor\packs.rs
namespace stalzoner_sdk::sr_client_features_vendor_packs {

struct FeaturesVendorPacks {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_2a8e530 = 0x2a8e530u; // size=367 AOB: 48 83 EC 38 0F B6 05 B1 9C 34 02 84 C0 74 1B 48 8D 15 ?? ?? ?? ?? 48 B9 EC 9D AC 5F B5 D8 1E 00

} // namespace stalzoner_sdk::sr_client_features_vendor_packs
