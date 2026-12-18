#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\mock.rs
namespace stalzoner_sdk::sr_client_screens_ravent_mock {

struct ScreensRaventMock {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0xb
    uint32_t f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    float f_20; // +0x20
};

// Functions
constexpr uint32_t fn_a6a500 = 0xa6a500u; // size=265 AOB: 56 57 53 48 83 EC 20 48 8B 41 08 48 39 C2 0F 83 ?? ?? ?? ?? 48 8B 01 48 8D 0C D2 48 83 3C C8 00
constexpr uint32_t fn_a6a610 = 0xa6a610u; // size=659 AOB: 41 57 41 56 56 57 53 48 83 EC 30 49 39 D0 0F 83 ?? ?? ?? ?? 4B 8D 04 C0 48 8D 3C C1 31 F6 48 83
constexpr uint32_t fn_c19180 = 0xc19180u; // size=2693 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 49 8B 58 08 48
constexpr uint32_t fn_c19c10 = 0xc19c10u; // size=2765 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 4D 89 CE 4C 89 C3 49 89 D7 48 89 CE 4C
constexpr uint32_t fn_c833a0 = 0xc833a0u; // size=575 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 8B 01 4C 8B 38 48 8B 32 49 8B 57 08 48 39 D6 0F
constexpr uint32_t fn_c835e0 = 0xc835e0u; // size=315 AOB: 56 57 53 48 83 EC 20 48 8B 01 48 8B 00 48 8B 0A 48 8B 50 08 48 39 D1 0F 83 ?? ?? ?? ?? 48 8B 00
constexpr uint32_t fn_dc6940 = 0xdc6940u; // size=8873 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 8C 24 80 00 00 00 4D 89 C6 49 89
constexpr uint32_t fn_1c54360 = 0x1c54360u; // size=3252 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 4C 89 44 24 50 48 89 4C 24 60 48 83 FA
constexpr uint32_t fn_1fcad70 = 0x1fcad70u; // size=1104 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 49 8D 40 FF 48 39 D0 0F 83 ?? ?? ?? ?? 49 39 D0
constexpr uint32_t fn_201b710 = 0x201b710u; // size=2280 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 83 FA 02 73 11 48 83 C4 68 5B 5D 5F 5E 41 5C

} // namespace stalzoner_sdk::sr_client_screens_ravent_mock
