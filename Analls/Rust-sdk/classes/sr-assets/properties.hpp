#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\properties.rs
namespace stalzoner_sdk::sr_assets_properties {

struct Properties {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_7554e0 = 0x7554e0u; // size=5147 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 66 0F 7F BC 24 10 02 00 00 0F 29 B4 24

} // namespace stalzoner_sdk::sr_assets_properties
