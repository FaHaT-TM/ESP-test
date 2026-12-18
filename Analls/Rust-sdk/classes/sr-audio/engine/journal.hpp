#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\engine\journal.rs
namespace stalzoner_sdk::sr_audio_engine_journal {

struct EngineJournal {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46bb808u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_7cfbf0 = 0x7cfbf0u; // size=3417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 0F 29 B4 24 70 01 00 00 48 89 D7 48 89

} // namespace stalzoner_sdk::sr_audio_engine_journal
