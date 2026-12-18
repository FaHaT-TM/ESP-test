#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\history.rs
namespace stalzoner_sdk::sr_client_screens_ravent_history {

struct ScreensRaventHistory {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x3]; // +0x40
    uint32_t f_43; // +0x43
    uint8_t pad_03[0x9]; // +0x47
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint8_t pad_04[0x68]; // +0x58
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x28]; // +0xd0
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x10]; // +0x118
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_07[0x300]; // +0x138
    uint32_t f_438; // +0x438
    uint8_t pad_08[0x4]; // +0x43c
    uint64_t f_440; // +0x440
    uint8_t pad_09[0x2968]; // +0x448
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_106eb00 = 0x106eb00u; // size=1130 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 10 0D 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_106f360 = 0x106f360u; // size=51903 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 5B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 F0

} // namespace stalzoner_sdk::sr_client_screens_ravent_history
