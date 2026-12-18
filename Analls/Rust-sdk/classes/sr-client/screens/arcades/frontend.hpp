#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades\frontend.rs
namespace stalzoner_sdk::sr_client_screens_arcades_frontend {

struct ScreensArcadesFrontend {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x30]; // +0x30
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint8_t pad_04[0x44]; // +0x6c
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x1a8]; // +0xc0
    uint64_t f_268; // +0x268
};

// Functions
constexpr uint32_t fn_2e52740 = 0x2e52740u; // size=2518 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 05 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_arcades_frontend
