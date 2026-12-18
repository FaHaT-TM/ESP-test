#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\input_history.rs
namespace stalzoner_sdk::sr_game_input_history {

struct InputHistory {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t f_18; // +0x18
    uint32_t f_19; // +0x19
    uint8_t pad_01[0x3]; // +0x1d
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint8_t pad_02[0x14]; // +0x44
    uint8_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3677fc0 = 0x3677fc0u; // size=2289 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 8B AC 24 10 01 00 00 89 E8 ?? ?? ?? ??
constexpr uint32_t fn_3679460 = 0x3679460u; // size=595 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 CE 8B 5A 18 C1 E3 08 83 CB 06 48 8B 01 48

} // namespace stalzoner_sdk::sr_game_input_history
