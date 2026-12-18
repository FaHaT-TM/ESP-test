#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\customisation\music.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_customisation_music {

struct ScreensSocialProfileCustomisationMusic {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x60]; // +0x30
    uint64_t f_90; // +0x90
    uint8_t pad_02[0x20]; // +0x98
    uint32_t f_b8; // +0xb8
    uint8_t pad_03[0x41c]; // +0xbc
    uint64_t f_4d8; // +0x4d8
    uint64_t f_4e0; // +0x4e0
    uint64_t f_4e8; // +0x4e8
};

// Functions
constexpr uint32_t fn_dde830 = 0xdde830u; // size=6552 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 4C 89 CB 49 89 D5 48 89 CE 4C 8B A4 24
constexpr uint32_t fn_dfa670 = 0xdfa670u; // size=417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 8B 41 28 49 39 C0 0F 83 ?? ?? ?? ?? 49 39 C1

} // namespace stalzoner_sdk::sr_client_screens_social_profile_customisation_music
