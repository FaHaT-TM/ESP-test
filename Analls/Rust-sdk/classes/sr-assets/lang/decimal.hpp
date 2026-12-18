#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\lang\decimal.rs
namespace stalzoner_sdk::sr_assets_lang_decimal {

struct LangDecimal {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t f_1c; // +0x1c
    uint32_t f_1d; // +0x1d
};

// Functions
constexpr uint32_t fn_798ec0 = 0x798ec0u; // size=1134 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 8B 69 18 44 8B 4A 18 44 39 CD 45 89 CE 44 0F 4F
constexpr uint32_t fn_799670 = 0x799670u; // size=1282 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4C 89 C3 49 89 D6 48 89 CE 4D 85 C0 74 32 41 0F
constexpr uint32_t fn_799b80 = 0x799b80u; // size=3471 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 49 8B 68 10 48 85 ED 74 43 4D 89 C7 49
constexpr uint32_t fn_79a9f0 = 0x79a9f0u; // size=1476 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 4C 24 78 44 8B 62 18 45 8B 78 18
constexpr uint32_t fn_79c690 = 0x79c690u; // size=498 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B AC 24 90 00 00 00 49 39 E8 ?? ?? ?? ?? 0F
constexpr uint32_t fn_79c890 = 0x79c890u; // size=2123 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4D 85 C0 74 49 48 8B B4 24 C0 00 00 00 48 85 F6
constexpr uint32_t fn_79d0e0 = 0x79d0e0u; // size=486 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4C 89 C6 48 89 CB 4D 85 C0 74 3F 4D 89 CE 49 89 D7 4C 8B

} // namespace stalzoner_sdk::sr_assets_lang_decimal
