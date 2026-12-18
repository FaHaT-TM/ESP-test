#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\music\audio_player.rs
namespace stalzoner_sdk::sr_client_features_music_audio_player {

struct FeaturesMusicAudioPlayer {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint32_t f_78; // +0x78
    uint32_t f_7c; // +0x7c
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint64_t f_90; // +0x90
};

// Functions
constexpr uint32_t fn_33cd170 = 0x33cd170u; // size=1166 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 48 89 D3 48 89 CE 48 8D 79 48 48 83 79 48 FF 0F 84 C6 01 00
constexpr uint32_t fn_33cd600 = 0x33cd600u; // size=342 AOB: 41 56 56 57 55 53 48 83 EC 30 0F 29 74 24 20 48 8B 79 48 48 83 FF FF 0F 84 ?? ?? ?? ?? 48 89 CE

} // namespace stalzoner_sdk::sr_client_features_music_audio_player
