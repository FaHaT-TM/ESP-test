#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\notifications.rs
namespace stalzoner_sdk::sr_client_screens_notifications {

struct ScreensNotifications {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t f_28; // +0x28
    uint8_t f_29; // +0x29
    uint8_t pad_01[0x1]; // +0x2a
    uint8_t f_2b; // +0x2b
    uint8_t f_2c; // +0x2c
    uint8_t f_2d; // +0x2d
    uint8_t pad_02[0x5a]; // +0x2e
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x3548]; // +0x98
    uint64_t f_35e0; // +0x35e0
    uint64_t f_35e8; // +0x35e8
};

// Functions
constexpr uint32_t fn_29d5e10 = 0x29d5e10u; // size=774 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 C7 49 89 D7 48 89 CE 4C 8D 1D ?? ?? ?? ??
constexpr uint32_t fn_2b12c80 = 0x2b12c80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 67 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_2b12d30 = 0x2b12d30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_2b12de0 = 0x2b12de0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_notifications
