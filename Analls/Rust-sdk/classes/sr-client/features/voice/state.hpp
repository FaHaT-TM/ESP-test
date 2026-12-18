#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\voice\state.rs
namespace stalzoner_sdk::sr_client_features_voice_state {

struct FeaturesVoiceState {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x10]; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_e694b0 = 0xe694b0u; // size=1060 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 48 83 79 18 FF 0F 84 ?? ?? ?? ?? 4C 89
constexpr uint32_t fn_e69b60 = 0xe69b60u; // size=3142 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 4C 89 C3 49 89 D6 48 8B 71 08 4C 8B 79
constexpr uint32_t fn_eef480 = 0xeef480u; // size=1487 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 4C 89 C3 49 89 D6 48 89 CE 48 C7 44 24

} // namespace stalzoner_sdk::sr_client_features_voice_state
