#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\economy_boards\cards.rs
namespace stalzoner_sdk::sr_client_screens_economy_boards_cards {

struct ScreensEconomyBoardsCards {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x10]; // +0x48
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_34c9bc0 = 0x34c9bc0u; // size=934 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC B0 00 00 00 44 0F 29 B4 24 A0 00 00 00 44 0F 29 AC 24

} // namespace stalzoner_sdk::sr_client_screens_economy_boards_cards
