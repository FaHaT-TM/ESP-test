#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\status_hud\providers.rs
namespace stalzoner_sdk::sr_client_screens_status_hud_providers {

struct ScreensStatusHudProviders {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint8_t pad_03[0x54]; // +0x44
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x2c0]; // +0xa8
    vec128 f_368; // +0x368
    uint64_t f_378; // +0x378
};

// Functions
constexpr uint32_t fn_318e9d0 = 0x318e9d0u; // size=4134 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 0F 29 B4 24 20 01 00 00 48 89 CE 41 83

} // namespace stalzoner_sdk::sr_client_screens_status_hud_providers
