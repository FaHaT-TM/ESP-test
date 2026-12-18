#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\hud.rs
namespace stalzoner_sdk::sr_client_screens_ravent_hud {

struct ScreensRaventHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x3c8]; // +0x70
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_03[0x8]; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_04[0x10]; // +0x460
    uint64_t f_470; // +0x470
};

// Functions
constexpr uint32_t fn_2815250 = 0x2815250u; // size=5456 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 0F 29 BC 24 B0 00 00 00 66 0F 29 B4
constexpr uint32_t fn_28cae90 = 0x28cae90u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 37 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_ravent_hud
