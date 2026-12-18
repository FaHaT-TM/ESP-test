#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\io\reader.rs
namespace stalzoner_sdk::sr_core_io_reader {

struct IoReader {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    uint8_t f_a8; // +0xa8
    uint8_t f_a9; // +0xa9
    uint8_t pad_02[0xc6]; // +0xaa
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    vec128 f_188; // +0x188
    uint64_t f_198; // +0x198
    vec128 f_1a0; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    vec128 f_1b8; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    vec128 f_1d0; // +0x1d0
    uint64_t f_1e0; // +0x1e0
};

// Functions
constexpr uint32_t fn_6e6170 = 0x6e6170u; // size=1155 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 49 89 C9 4C 8B 42 08 48 8B 4A 10 4C 89
constexpr uint32_t fn_6e7e20 = 0x6e7e20u; // size=797 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 0F 7F 74 24 60 4C 8B 42 08 48 8B 42 10 4D 89
constexpr uint32_t fn_6e8140 = 0x6e8140u; // size=1085 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 0F 29 BC 24 60 03 00 00 0F 29 B4 24 50
constexpr uint32_t fn_6e8580 = 0x6e8580u; // size=99 AOB: 48 83 EC 28 4C 8B 42 08 48 8B 42 10 49 39 C0 75 1B C7 01 00 00 00 00 48 C7 41 08 01 00 00 00 48
constexpr uint32_t fn_6e85f0 = 0x6e85f0u; // size=109 AOB: 48 83 EC 28 4C 8B 42 08 48 8B 42 10 4D 89 C1 49 29 C1 49 83 F9 04 73 17 C7 01 00 00 00 00 48 C7
constexpr uint32_t fn_6e8660 = 0x6e8660u; // size=111 AOB: 48 83 EC 28 4C 8B 42 08 48 8B 42 10 4D 89 C1 49 29 C1 49 83 F9 08 73 17 C7 01 00 00 00 00 48 C7
constexpr uint32_t fn_6e8c30 = 0x6e8c30u; // size=4417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 06 00 00 0F 29 BC 24 00 06 00 00 0F 29 B4 24 F0
constexpr uint32_t fn_6e9d80 = 0x6e9d80u; // size=1013 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 30 01 00 00 48 89 CE 4C 8B 42 08 48 8B 4A 10 49 39 C8 75
constexpr uint32_t fn_6ea180 = 0x6ea180u; // size=1058 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 8B 42 08 48 8B 42 10 4D 89 C1 49 29
constexpr uint32_t fn_6ea5b0 = 0x6ea5b0u; // size=1919 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4C 8B 42 08 48 8B 42 10 4D 89 C1 49 29
constexpr uint32_t fn_6ead30 = 0x6ead30u; // size=240 AOB: 48 83 EC 28 4C 8B 42 08 48 8B 42 10 49 39 C0 75 29 48 B8 00 00 00 00 00 00 00 80 48 89 01 C7 41
constexpr uint32_t fn_6eb320 = 0x6eb320u; // size=438 AOB: 41 57 41 56 56 57 53 48 83 EC 40 48 89 CE 4C 8B 42 08 48 8B 4A 10 49 39 C8 75 0C B9 01 00 00 00
constexpr uint32_t fn_6eb4e0 = 0x6eb4e0u; // size=8853 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 08 00 00 66 0F 7F BC 24 30 08 00 00 66 0F 7F B4
constexpr uint32_t fn_6ed780 = 0x6ed780u; // size=210 AOB: 56 48 83 EC 40 4C 8B 42 08 48 8B 42 10 49 39 C0 75 2A 48 B8 00 00 00 00 00 00 00 80 48 89 01 C7
constexpr uint32_t fn_6ed860 = 0x6ed860u; // size=6441 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC E0 02 00 00 66 44 0F 7F 8C 24 D0 02 00 00 66 44 0F 7F 84
constexpr uint32_t fn_6ef190 = 0x6ef190u; // size=1368 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F 29 BC 24 30 01 00 00 0F 29 B4 24 20
constexpr uint32_t fn_6ef6f0 = 0x6ef6f0u; // size=691 AOB: 56 57 53 48 81 EC A0 00 00 00 48 89 D3 48 89 CE 48 8D 8C 24 80 00 00 00 E8 ?? ?? ?? ?? 8B 84 24
constexpr uint32_t fn_6f38f0 = 0x6f38f0u; // size=426 AOB: 56 57 53 48 83 EC 20 4C 8B 42 08 48 8B 42 10 4D 89 C1 49 29 C1 49 83 F9 04 73 22 48 B8 00 00 00
constexpr uint32_t fn_6f3aa0 = 0x6f3aa0u; // size=222 AOB: 48 83 EC 28 4C 8B 42 08 4C 8B 5A 10 4C 89 C0 4C 29 D8 48 83 F8 08 73 25 48 BA 00 00 00 00 00 00
constexpr uint32_t fn_6f3b80 = 0x6f3b80u; // size=340 AOB: 56 57 48 83 EC 28 4C 8B 42 08 48 8B 42 10 4D 89 C1 49 29 C1 49 83 F9 04 73 27 48 B8 00 00 00 00

} // namespace stalzoner_sdk::sr_core_io_reader
