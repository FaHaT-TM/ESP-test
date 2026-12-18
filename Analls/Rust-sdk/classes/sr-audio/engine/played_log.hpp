#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\engine\played_log.rs
namespace stalzoner_sdk::sr_audio_engine_played_log {

struct EnginePlayedLog {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t f_18; // +0x18
    uint8_t pad_01[0x7]; // +0x19
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_7f02a0 = 0x7f02a0u; // size=2033 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 8B 39 48 8B 59 08 4C 8B 69 48 4C 8B
constexpr uint32_t fn_7f0c90 = 0x7f0c90u; // size=601 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 8B 29 49 83 FD FF 0F 84 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_audio_engine_played_log
