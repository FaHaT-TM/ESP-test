#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\game_article\parser.rs
namespace stalzoner_sdk::sr_client_screens_game_article_parser {

struct ScreensGameArticleParser {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
};

// Functions
constexpr uint32_t fn_eb2640 = 0xeb2640u; // size=4221 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 4D 89 C7 48 89 94 24 E0 00 00 00 48 89

} // namespace stalzoner_sdk::sr_client_screens_game_article_parser
