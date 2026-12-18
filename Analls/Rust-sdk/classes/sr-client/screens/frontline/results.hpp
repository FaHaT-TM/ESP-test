#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\results.rs
namespace stalzoner_sdk::sr_client_screens_frontline_results {

struct ScreensFrontlineResults {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x4]; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x340]; // +0xd0
    uint64_t f_410; // +0x410
    uint8_t pad_06[0x98]; // +0x418
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_07[0xa8]; // +0x4b8
    uint64_t f_560; // +0x560
    uint64_t f_568; // +0x568
    uint8_t pad_08[0xb0]; // +0x570
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
};

// Functions
constexpr uint32_t fn_16841b0 = 0x16841b0u; // size=384 AOB: 41 56 56 57 55 53 48 81 EC 70 02 00 00 48 83 BA 50 05 00 00 00 0F 85 ?? ?? ?? ?? 4C 89 C3 48 89
constexpr uint32_t fn_168fec0 = 0x168fec0u; // size=1326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 08 00 00 4C 89 CF 4C 89

} // namespace stalzoner_sdk::sr_client_screens_frontline_results
