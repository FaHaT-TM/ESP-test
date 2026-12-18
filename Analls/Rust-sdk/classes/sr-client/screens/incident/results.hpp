#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\incident\results.rs
namespace stalzoner_sdk::sr_client_screens_incident_results {

struct ScreensIncidentResults {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_01[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x60
    vec128 f_68; // +0x68
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0xf0]; // +0x90
    uint32_t f_180; // +0x180
    uint32_t f_184; // +0x184
    uint8_t pad_04[0x50]; // +0x188
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_05[0x18]; // +0x1e8
    vec128 f_200; // +0x200
    uint8_t pad_06[0x190]; // +0x210
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_07[0x8]; // +0x3a8
    uint64_t f_3b0; // +0x3b0
};

// Functions
constexpr uint32_t fn_18c4e70 = 0x18c4e70u; // size=773 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 44 89 C3 48 8B 52 20 48 39 DA
constexpr uint32_t fn_1a29920 = 0x1a29920u; // size=1499 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 48 8B 81 80 00 00 00 48 85 C0 0F 84 7A
constexpr uint32_t fn_1d06c40 = 0x1d06c40u; // size=1333 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 09 00 00 48 89 CE 48 89 54 24 38 4C 89 44 24 40
constexpr uint32_t fn_1f2ca20 = 0x1f2ca20u; // size=814 AOB: 56 57 53 48 81 EC 90 02 00 00 80 3A 00 74 0B 48 81 C4 90 02 00 00 5B 5F 5E C3 8B 42 04 3D 01 08

} // namespace stalzoner_sdk::sr_client_screens_incident_results
