#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\lang\floating.rs
namespace stalzoner_sdk::sr_assets_lang_floating {

struct LangFloating {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_7634d0 = 0x7634d0u; // size=725 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 89 84 24 90 00 00 00 48 89 CE 48 8D

} // namespace stalzoner_sdk::sr_assets_lang_floating
