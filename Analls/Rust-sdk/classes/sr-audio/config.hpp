#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\config.rs
namespace stalzoner_sdk::sr_audio_config {

struct Config {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0xd3]; // +0x5
    uint64_t f_d8; // +0xd8
    vec128 f_e0; // +0xe0
};

// Functions
constexpr uint32_t fn_7ef540 = 0x7ef540u; // size=750 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC D0 01 00 00 48 89 CE 48 C7 84 24 F8 00 00 00 FF FF FF

} // namespace stalzoner_sdk::sr_audio_config
