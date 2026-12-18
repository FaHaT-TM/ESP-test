#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\engine\banks.rs
namespace stalzoner_sdk::sr_audio_engine_banks {

struct EngineBanks {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    double f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x318]; // +0x50
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint32_t f_378; // +0x378
    uint8_t pad_03[0xc]; // +0x37c
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint8_t pad_04[0x20]; // +0x398
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_05[0x1e8]; // +0x3c0
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint8_t pad_06[0x30]; // +0x5b8
    uint64_t f_5e8; // +0x5e8
    uint32_t f_5f0; // +0x5f0
    uint8_t pad_07[0x4]; // +0x5f4
    vec128 f_5f8; // +0x5f8
    vec128 f_608; // +0x608
    vec128 f_618; // +0x618
    uint8_t pad_08[0x80]; // +0x628
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint64_t f_6b8; // +0x6b8
};

// Functions
constexpr uint32_t fn_7bcaa0 = 0x7bcaa0u; // size=3688 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 66 44 0F 7F 94 24 00 02 00 00 66 44 0F
constexpr uint32_t fn_7bd910 = 0x7bd910u; // size=898 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 84 24 A0 00 00 00 66 0F 7F
constexpr uint32_t fn_7bdca0 = 0x7bdca0u; // size=3482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 0F 29 B4 24 A0 01 00 00 4C 89 C3 48 89
constexpr uint32_t fn_7bea40 = 0x7bea40u; // size=2081 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 49 89 D7 48 89 CE 48 8B 05 ?? ?? ?? ??
constexpr uint32_t fn_7bf270 = 0x7bf270u; // size=651 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 50 01 00 00 45 89 C6 4C 39 B1 70 03 00 00 76 24 48 8B 81
constexpr uint32_t fn_7bf940 = 0x7bf940u; // size=2966 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 84 24 00 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_audio_engine_banks
