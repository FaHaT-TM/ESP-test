#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_weather.rs
namespace stalzoner_sdk::sr_client_screens_hideout_weather {

struct ScreensHideoutWeather {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_87f890 = 0x87f890u; // size=900 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 0F 7F 74 24 50 4C 8B 62 10 48 8B 5A 08 49 39

} // namespace stalzoner_sdk::sr_client_screens_hideout_weather
