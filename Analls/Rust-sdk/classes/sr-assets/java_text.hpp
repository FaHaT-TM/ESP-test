#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\java_text.rs
namespace stalzoner_sdk::sr_assets_java_text {

struct JavaText {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_79b180 = 0x79b180u; // size=1637 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 48 89 CE 48 89 D1 4C 89 C2 E8 ?? ?? ?? ?? 48 85 D2 0F 84 AC
constexpr uint32_t fn_79c2c0 = 0x79c2c0u; // size=616 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 D7 48 89 CE 45 31 D2 48 B9 C5 C5 C5 C5 C5

} // namespace stalzoner_sdk::sr_assets_java_text
