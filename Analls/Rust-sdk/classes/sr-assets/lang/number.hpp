#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\lang\number.rs
namespace stalzoner_sdk::sr_assets_lang_number {

struct LangNumber {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t f_20; // +0x20
    uint8_t pad_02[0x4f]; // +0x21
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_772bf0 = 0x772bf0u; // size=1306 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4D 89 CE 4D 89 C4 89 D5 48 89 CA 48 8B
constexpr uint32_t fn_78f730 = 0x78f730u; // size=959 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 70 44 89 CB 4D 89 C6 48 89 D7 48 89 CE 48 8D 4C 24 50 E8
constexpr uint32_t fn_78faf0 = 0x78faf0u; // size=2662 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 8B 71 18 48 8B 79 10 48 39 FE 0F 87

} // namespace stalzoner_sdk::sr_assets_lang_number
