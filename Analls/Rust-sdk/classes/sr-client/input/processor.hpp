#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\input\processor.rs
namespace stalzoner_sdk::sr_client_input_processor {

struct InputProcessor {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x38]; // +0x48
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x48]; // +0x90
    uint64_t f_d8; // +0xd8
    uint8_t pad_04[0x2d0]; // +0xe0
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_05[0x48]; // +0x3b8
    uint64_t f_400; // +0x400
    uint8_t pad_06[0x30]; // +0x408
    uint64_t f_438; // +0x438
    uint8_t pad_07[0x8]; // +0x440
    uint64_t f_448; // +0x448
    uint8_t pad_08[0x228]; // +0x450
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_09[0x688]; // +0x688
    uint64_t f_d10; // +0xd10
    uint8_t pad_10[0x1090]; // +0xd18
    uint64_t f_1da8; // +0x1da8
};

// Functions
constexpr uint32_t fn_d042c0 = 0xd042c0u; // size=2596 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 89 C6 48 8B 42 10 49 39 C0 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_d04cf0 = 0xd04cf0u; // size=988 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4D 89 CE 44 89 C6 48 89 D3 49 89 CF E8 1F B5 14
constexpr uint32_t fn_e4fc60 = 0xe4fc60u; // size=1488 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4C 89 CE 4D 89 C6 49 89 D7 48 89 CF E8 AF 05 00
constexpr uint32_t fn_253a140 = 0x253a140u; // size=2618 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 41 83 F8 70 0F 87 ?? ?? ?? ?? 48 89

} // namespace stalzoner_sdk::sr_client_input_processor
