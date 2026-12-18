#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\phonograph\wave.rs
namespace stalzoner_sdk::sr_client_screens_phonograph_wave {

struct ScreensPhonographWave {
    uint8_t pad_00[0x18]; // +0x0
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x6d]; // +0x28
    vec128 f_95; // +0x95
    vec128 f_a5; // +0xa5
    vec128 f_b5; // +0xb5
    vec128 f_c5; // +0xc5
    uint8_t pad_02[0x73]; // +0xd5
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint8_t pad_03[0x2c]; // +0x150
    uint32_t f_17c; // +0x17c
    uint32_t f_180; // +0x180
    uint8_t pad_04[0x7c]; // +0x184
    uint32_t f_200; // +0x200
    uint8_t pad_05[0x170]; // +0x204
    float f_374; // +0x374
};

// Functions
constexpr uint32_t fn_1e27e80 = 0x1e27e80u; // size=1560 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0B 00 00 44 0F 29 84 24 20 0B 00 00 0F 29 BC 24
constexpr uint32_t fn_1e284a0 = 0x1e284a0u; // size=1626 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 66 44 0F 29 BC 24 F0 00 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_client_screens_phonograph_wave
