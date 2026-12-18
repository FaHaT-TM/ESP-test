#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\auxiliary.rs
namespace stalzoner_sdk::sr_client_screens_frontline_auxiliary {

struct ScreensFrontlineAuxiliary {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x10]; // +0x18
    uint64_t f_28; // +0x28
    uint8_t pad_02[0xb0]; // +0x30
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_03[0x320]; // +0xf0
    uint64_t f_410; // +0x410
    uint8_t pad_04[0x8]; // +0x418
    uint64_t f_420; // +0x420
    uint8_t pad_05[0xf8]; // +0x428
    uint64_t f_520; // +0x520
    uint64_t f_528; // +0x528
    double f_530; // +0x530
};

// Functions
constexpr uint32_t fn_16a1a20 = 0x16a1a20u; // size=1372 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 89 CE 83 79 20 01 0F 85 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_frontline_auxiliary
