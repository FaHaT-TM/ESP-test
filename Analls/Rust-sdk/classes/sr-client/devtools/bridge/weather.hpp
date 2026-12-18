#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\weather.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_weather {

struct DevtoolsBridgeWeather {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_01[0x7a0]; // +0xd8
    float f_878; // +0x878
    uint8_t pad_02[0x44]; // +0x87c
    float f_8c0; // +0x8c0
    uint8_t pad_03[0x554]; // +0x8c4
    float f_e18; // +0xe18
};

// Functions
constexpr uint32_t fn_1e7fcd0 = 0x1e7fcd0u; // size=3903 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 03 00 00 44 0F 29 84 24 C0 03 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_devtools_bridge_weather
