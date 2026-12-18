#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\phonograph\audio.rs
namespace stalzoner_sdk::sr_client_features_phonograph_audio {

struct FeaturesPhonographAudio {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x47c1658u; // size=32 align=8 drop=0x18ca2a0 methods=1

// Functions
constexpr uint32_t fn_18d2f10 = 0x18d2f10u; // size=4606 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 0F 29 8C 24 30 02 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_features_phonograph_audio
