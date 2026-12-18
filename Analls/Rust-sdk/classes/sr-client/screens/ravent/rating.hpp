#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\rating.rs
namespace stalzoner_sdk::sr_client_screens_ravent_rating {

struct ScreensRaventRating {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0xe8]; // +0x40
    uint64_t f_128; // +0x128
    uint8_t pad_04[0x2c80]; // +0x130
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_fbdfd0 = 0xfbdfd0u; // size=975 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 0F 29 BC 24 30 07 00 00 0F 29 B4 24 20
constexpr uint32_t fn_1054d20 = 0x1054d20u; // size=1853 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 08 00 00 48 89 CE 4C 8B BA 28 01 00 00 49 8B 47
constexpr uint32_t fn_106e5b0 = 0x106e5b0u; // size=1358 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_ravent_rating
