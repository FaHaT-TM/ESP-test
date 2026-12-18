#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\search.rs
namespace stalzoner_sdk::sr_client_screens_social_search {

struct ScreensSocialSearch {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint8_t pad_01[0x7]; // +0x8
    uint8_t f_f; // +0xf
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x18]; // +0x40
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x98]; // +0x60
    uint64_t f_f8; // +0xf8
    uint8_t pad_05[0xc]; // +0x100
    uint32_t f_10c; // +0x10c
    uint8_t pad_06[0x264]; // +0x110
    float f_374; // +0x374
    uint8_t pad_07[0x2a38]; // +0x378
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_32c42d0 = 0x32c42d0u; // size=76 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 2F 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 48 C7
constexpr uint32_t fn_35c95c0 = 0x35c95c0u; // size=12820 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 2C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 20 2C
constexpr uint32_t fn_35ce6b0 = 0x35ce6b0u; // size=6619 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 40 23

} // namespace stalzoner_sdk::sr_client_screens_social_search
