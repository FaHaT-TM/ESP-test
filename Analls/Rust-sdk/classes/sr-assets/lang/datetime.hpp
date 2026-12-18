#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\lang\datetime.rs
namespace stalzoner_sdk::sr_assets_lang_datetime {

struct LangDatetime {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46b6620u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_79d2d0 = 0x79d2d0u; // size=1472 AOB: 56 48 83 EC 60 49 89 CA 48 8B 8C 24 90 00 00 00 4D 8B 19 49 8B 41 08 48 FF C8 41 8B 71 10 89 74

} // namespace stalzoner_sdk::sr_assets_lang_datetime
