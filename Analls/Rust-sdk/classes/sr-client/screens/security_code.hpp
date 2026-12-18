#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\security_code.rs
namespace stalzoner_sdk::sr_client_screens_security_code {

struct ScreensSecurityCode {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint8_t f_50; // +0x50
    uint8_t f_51; // +0x51
    uint8_t f_52; // +0x52
    uint8_t pad_03[0x5]; // +0x53
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x10]; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint8_t pad_05[0x10]; // +0x84
    double f_94; // +0x94
    uint8_t pad_06[0x20]; // +0x9c
    vec128 f_bc; // +0xbc
    uint32_t f_cc; // +0xcc
    uint8_t pad_07[0x10c]; // +0xd0
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_08[0x2bd0]; // +0x1e0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1d81900 = 0x1d81900u; // size=412 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 CE 48 8B 4A 10 48 B8 FF FF FF FF FF FF FF
constexpr uint32_t fn_1d81aa0 = 0x1d81aa0u; // size=2159 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 02 00 00 80 79 53 01 0F 85 ?? ?? ?? ?? 4C 8B 79 40 49
constexpr uint32_t fn_1d82310 = 0x1d82310u; // size=426 AOB: 56 53 48 83 EC 38 48 89 D6 48 8B 11 4C 8B 41 10 49 8B 40 10 48 85 D2 74 31 83 FA 01 75 5A 48 BA
constexpr uint32_t fn_1ed0de0 = 0x1ed0de0u; // size=1433 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 04 00 00 0F 29 B4 24 B0 04 00 00 41 80 78 14 00
constexpr uint32_t fn_1ed1380 = 0x1ed1380u; // size=1135 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 02 00 00 48 89 D6 48 89 CF E8 ?? ?? ?? ?? 80 7F 53 01
constexpr uint32_t fn_1ed17f0 = 0x1ed17f0u; // size=14922 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 3F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 20 3F 00
constexpr uint32_t fn_1ed5240 = 0x1ed5240u; // size=684 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 44 8B 4A 18 49 8B 40 20 4C 39 C8 0F 86 ?? ?? ?? ?? 49 8B 70
constexpr uint32_t fn_2e77f00 = 0x2e77f00u; // size=2733 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 05 00 00 4D 89 C1 48 89 D6 49 8B 00 48 BA 00 00

} // namespace stalzoner_sdk::sr_client_screens_security_code
