#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\game_article\parser\inline.rs
namespace stalzoner_sdk::sr_client_screens_game_article_parser_inline {

struct ScreensGameArticleParserInline {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
};

// Functions
constexpr uint32_t fn_f0d9e0 = 0xf0d9e0u; // size=2333 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 49 89 CC 4D 85 C0 0F 84 ?? ?? ?? ?? 80 3A 28 0F
constexpr uint32_t fn_f0e300 = 0xf0e300u; // size=394 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 4C 89 C7 48 89 D3 48 89 CE 48 8D 4C 24 30 E8 AE 39
constexpr uint32_t fn_f0e490 = 0xf0e490u; // size=11414 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 48 8B 9C 24 30 02 00 00 48 C7 44 24 58
constexpr uint32_t fn_f11700 = 0xf11700u; // size=1085 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 D3 48 89 4C 24 68 48 8B 7A 08 4C
constexpr uint32_t fn_f11cd0 = 0xf11cd0u; // size=692 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 4D 85 C0 0F 84 ?? ?? ?? ?? 80 3A 26 0F 85 ?? ?? ?? ?? 45 31
constexpr uint32_t fn_f11f90 = 0xf11f90u; // size=544 AOB: 41 56 56 57 55 53 48 83 EC 30 4D 39 C8 0F 87 ?? ?? ?? ?? 49 39 D1 0F 87 ?? ?? ?? ?? 49 39 D0 74

} // namespace stalzoner_sdk::sr_client_screens_game_article_parser_inline
