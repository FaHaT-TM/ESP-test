#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\engine\events.rs
namespace stalzoner_sdk::sr_audio_engine_events {

struct EngineEvents {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x3]; // +0x5
    uint32_t f_8; // +0x8
    vec128 f_c; // +0xc
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    uint8_t pad_03[0x2c8]; // +0x30
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint32_t f_308; // +0x308
    uint8_t pad_04[0x3a4]; // +0x30c
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_05[0x44]; // +0x6b8
    uint32_t f_6fc; // +0x6fc
};

// Functions
constexpr uint32_t fn_7c9bf0 = 0x7c9bf0u; // size=1033 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 0F 29 B4 24 50 04 00 00 48 83 B9 A8 06
constexpr uint32_t fn_7ca000 = 0x7ca000u; // size=538 AOB: 56 57 48 81 EC 48 01 00 00 0F 29 B4 24 30 01 00 00 31 C0 48 85 D2 0F 84 ?? ?? ?? ?? 48 89 CE 48
constexpr uint32_t fn_7cabc0 = 0x7cabc0u; // size=2347 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 4C 89 C3 49 89 D6 49 89 CC 48
constexpr uint32_t fn_7cb860 = 0x7cb860u; // size=441 AOB: 56 57 53 48 81 EC 30 01 00 00 4C 89 C6 48 89 D3 48 89 CF 48 89 54 24 28 4C 8B 4A 10 4D 85 C9 0F
constexpr uint32_t fn_7cbc20 = 0x7cbc20u; // size=443 AOB: 41 56 56 57 55 53 48 83 EC 70 31 C0 48 83 B9 A8 06 00 00 00 0F 84 ?? ?? ?? ?? 45 89 C2 4C 39 91

} // namespace stalzoner_sdk::sr_audio_engine_events
