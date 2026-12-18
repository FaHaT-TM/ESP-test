#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actor_subtitles.rs
namespace stalzoner_sdk::sr_client_features_actor_subtitles {

struct FeaturesActorSubtitles {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x48]; // +0x38
    vec128 f_80; // +0x80
    uint8_t pad_04[0x88]; // +0x90
    vec128 f_118; // +0x118
};

// Functions
constexpr uint32_t fn_3438460 = 0x3438460u; // size=1263 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 08 01 00 00 49 89 D6 48 89 CE B9 00 02 00 00 BA 80 00 00 00
constexpr uint32_t fn_34b3a90 = 0x34b3a90u; // size=925 AOB: 41 56 56 57 53 48 81 EC D8 00 00 00 48 89 D7 48 89 CE 48 8D 9C 24 C0 00 00 00 48 89 D9 4C 89 C2

} // namespace stalzoner_sdk::sr_client_features_actor_subtitles
