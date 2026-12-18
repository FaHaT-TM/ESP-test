#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\snowstorm_tutorial.rs
namespace stalzoner_sdk::sr_client_screens_snowstorm_tutorial {

struct ScreensSnowstormTutorial {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x2d98]; // +0x18
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25bd570 = 0x25bd570u; // size=3859 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 50 16 00

} // namespace stalzoner_sdk::sr_client_screens_snowstorm_tutorial
