#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\match_info.rs
namespace stalzoner_sdk::sr_client_screens_frontline_match_info {

struct ScreensFrontlineMatchInfo {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x30]; // +0x28
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x10]; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x240]; // +0x80
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_04[0x150]; // +0x2c8
    uint64_t f_418; // +0x418
    uint8_t pad_05[0xb8]; // +0x420
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_06[0x8]; // +0x4e0
    uint64_t f_4e8; // +0x4e8
    uint64_t f_4f0; // +0x4f0
};

// Functions
constexpr uint32_t fn_1667790 = 0x1667790u; // size=620 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_1667a00 = 0x1667a00u; // size=810 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 84 24 A0 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_frontline_match_info
