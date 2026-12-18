#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\music\caption.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_music_caption {

struct ScreensSocialProfileMusicCaption {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x39]; // +0x40
    uint8_t f_79; // +0x79
    uint8_t pad_03[0x46]; // +0x7a
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x2ce0]; // +0xd0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_27b66d0 = 0x27b66d0u; // size=6964 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 29 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CC 4C 8B 2A 49

} // namespace stalzoner_sdk::sr_client_screens_social_profile_music_caption
