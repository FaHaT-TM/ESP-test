#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\targets\mod.rs
namespace stalzoner_sdk::sr_render_targets_mod {

struct TargetsMod {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x188]; // +0x28
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_03[0x1b4]; // +0x1b8
    uint32_t f_36c; // +0x36c
    uint8_t pad_04[0x174]; // +0x370
    uint32_t f_4e4; // +0x4e4
    uint8_t pad_05[0x174]; // +0x4e8
    uint32_t f_65c; // +0x65c
    uint8_t pad_06[0x2ec]; // +0x660
    uint32_t f_94c; // +0x94c
    vec128 f_950; // +0x950
    vec128 f_960; // +0x960
    uint64_t f_970; // +0x970
    uint64_t f_978; // +0x978
    uint64_t f_980; // +0x980
    uint64_t f_988; // +0x988
    uint64_t f_990; // +0x990
    uint32_t f_998; // +0x998
    uint8_t pad_07[0x8]; // +0x99c
    uint32_t f_9a4; // +0x9a4
    uint64_t f_9a8; // +0x9a8
    uint32_t f_9b0; // +0x9b0
    uint64_t f_9b4; // +0x9b4
    uint8_t pad_08[0x4]; // +0x9bc
    uint64_t f_9c0; // +0x9c0
    uint8_t pad_09[0xb8]; // +0x9c8
    uint64_t f_a80; // +0xa80
    uint8_t pad_10[0xc]; // +0xa88
    uint8_t f_a94; // +0xa94
    uint8_t pad_11[0x3]; // +0xa95
    uint64_t f_a98; // +0xa98
    uint64_t f_aa0; // +0xaa0
    uint64_t f_aa8; // +0xaa8
    uint32_t f_ab0; // +0xab0
    uint32_t f_ab4; // +0xab4
    uint32_t f_ab8; // +0xab8
    uint32_t f_abc; // +0xabc
    float f_ac0; // +0xac0
    uint32_t f_ac4; // +0xac4
};

// Functions
constexpr uint32_t fn_39491f0 = 0x39491f0u; // size=2606 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0A 00 00 0F 29 B4 24 30 0A 00 00 F0 48 FF 05 35
constexpr uint32_t fn_394add0 = 0x394add0u; // size=686 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 90 03 00 00 4D 89 CF 4D 89 C6 48 89 D3 48 89 CF 4C 8B
constexpr uint32_t fn_394b080 = 0x394b080u; // size=585 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 66 0F 29 B4 24 90 00 00 00 48 89 CE 48
constexpr uint32_t fn_394b560 = 0x394b560u; // size=678 AOB: 41 57 41 56 56 57 53 48 81 EC 70 01 00 00 44 89 CB 4C 89 C7 48 89 CE 48 8B 41 10 48 85 C0 0F 84
constexpr uint32_t fn_39664c0 = 0x39664c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_targets_mod
