#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\game_article\parser\blocks.rs
namespace stalzoner_sdk::sr_client_screens_game_article_parser_blocks {

struct ScreensGameArticleParserBlocks {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t f_14; // +0x14
    uint8_t f_15; // +0x15
    uint8_t pad_03[0x2]; // +0x16
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_f076e0 = 0xf076e0u; // size=2206 AOB: 41 57 41 56 56 57 55 53 48 83 EC 58 66 0F 7F 7C 24 40 66 0F 7F 74 24 30 E8 ?? ?? ?? ?? 48 83 FA
constexpr uint32_t fn_f08350 = 0xf08350u; // size=1132 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 40 B5 02 4D 85 C0 0F 84 ?? ?? ?? ?? 4D 89 C1 31
constexpr uint32_t fn_f087c0 = 0xf087c0u; // size=1579 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4D 89 CE 4D 85 C9 79 10 45 31 FF 4C 89
constexpr uint32_t fn_f08e70 = 0xf08e70u; // size=835 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 48 89 D6 48 89 CF 4C 89 44 24 50 48 C7
constexpr uint32_t fn_f091c0 = 0xf091c0u; // size=9141 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 4C 89 8C 24 B0 00 00 00 48 89 8C 24 A8
constexpr uint32_t fn_f0b580 = 0xf0b580u; // size=893 AOB: 41 56 56 57 55 53 48 83 EC 30 4D 89 C1 49 01 D0 4C 89 C8 4C 29 C0 45 31 D2 EB 15 0F 1F 44 00 00
constexpr uint32_t fn_f0bdb0 = 0xf0bdb0u; // size=4260 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 4D 89 C4 48 89 D3 48 89 CD 4C 8B AC 24

} // namespace stalzoner_sdk::sr_client_screens_game_article_parser_blocks
