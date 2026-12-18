#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\profile_music.rs
namespace stalzoner_sdk::sr_client_screens_profile_music {

struct ScreensProfileMusic {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    float f_64; // +0x64
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_01[0x1de]; // +0x74
    uint8_t f_252; // +0x252
};

// Functions
constexpr uint32_t fn_2ec90f0 = 0x2ec90f0u; // size=517 AOB: 56 57 48 81 EC A8 00 00 00 48 8B 84 24 E0 00 00 00 44 8B 58 60 41 81 FB 01 44 55 48 75 33 40 B6
constexpr uint32_t fn_2ecc040 = 0x2ecc040u; // size=261 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 C7 48 89 D3 48 89 CE 48 81 C1 48 69 09 00
constexpr uint32_t fn_32aa140 = 0x32aa140u; // size=419 AOB: 56 57 53 48 81 EC E0 00 00 00 4C 89 C3 48 89 D6 48 89 CF 48 89 54 24 28 48 83 79 18 00 0F 84 A8
constexpr uint32_t fn_32aa2f0 = 0x32aa2f0u; // size=150 AOB: 56 57 48 83 EC 38 48 83 79 30 00 75 6D 48 89 CE 48 C7 41 30 FF FF FF FF 48 83 79 38 FF 74 4E 48
constexpr uint32_t fn_32aa390 = 0x32aa390u; // size=252 AOB: 56 48 81 EC D0 00 00 00 48 89 D0 48 89 CA 49 8B 09 4C 8B 49 10 49 BA FF FF FF FF FF FF FF 7F 4D
constexpr uint32_t fn_32aa490 = 0x32aa490u; // size=452 AOB: 41 57 41 56 56 57 53 48 83 EC 40 48 89 54 24 28 48 83 79 18 00 0F 84 ?? ?? ?? ?? 4C 89 CB 4C 89
constexpr uint32_t fn_32aa660 = 0x32aa660u; // size=176 AOB: 41 56 56 57 53 48 81 EC C8 00 00 00 4C 89 CF 48 89 D6 48 89 CB 48 C7 44 24 20 00 00 00 00 48 8D

} // namespace stalzoner_sdk::sr_client_screens_profile_music
