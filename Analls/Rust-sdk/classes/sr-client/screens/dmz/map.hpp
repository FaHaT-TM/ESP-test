#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dmz\map.rs
namespace stalzoner_sdk::sr_client_screens_dmz_map {

struct ScreensDmzMap {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x31]; // +0x18
    uint8_t f_49; // +0x49
    uint8_t pad_02[0x1e]; // +0x4a
    uint64_t f_68; // +0x68
    double f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x78
    uint32_t f_7c; // +0x7c
    uint8_t pad_04[0x2a0]; // +0x80
    uint64_t f_320; // +0x320
    uint8_t pad_05[0x2a88]; // +0x328
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_23a0790 = 0x23a0790u; // size=1318 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 0F 29 B4 24 50 03 00 00 48 89 D6 48 8B

} // namespace stalzoner_sdk::sr_client_screens_dmz_map
