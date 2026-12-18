#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\audiolog\srt.rs
namespace stalzoner_sdk::sr_client_features_audiolog_srt {

struct FeaturesAudiologSrt {
    uint8_t pad_00[0xf]; // +0x0
    vec128 f_f; // +0xf
};

// Functions
constexpr uint32_t fn_e22b50 = 0xe22b50u; // size=4424 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 66 0F 7F B4 24 90 01 00 00 44 89 CB 48

} // namespace stalzoner_sdk::sr_client_features_audiolog_srt
