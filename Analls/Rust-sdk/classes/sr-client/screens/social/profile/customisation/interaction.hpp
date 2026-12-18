#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\customisation\interaction.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_customisation_interaction {

struct ScreensSocialProfileCustomisationInteraction {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x1]; // +0x5
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x1]; // +0xe
    uint8_t f_f; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_03[0x4]; // +0x8c
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x40]; // +0xa8
    uint64_t f_e8; // +0xe8
    uint8_t pad_06[0xec]; // +0xf0
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_07[0xb0]; // +0x1e0
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_08[0x48]; // +0x2a0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_09[0x8]; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_10[0x5c]; // +0x300
    double f_35c; // +0x35c
    uint8_t pad_11[0x10]; // +0x364
    vec128 f_374; // +0x374
    uint8_t pad_12[0xc]; // +0x384
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_13[0x18]; // +0x3a0
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_14[0x60]; // +0x3c0
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    vec128 f_430; // +0x430
    uint64_t f_440; // +0x440
    uint8_t pad_15[0x8]; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_16[0x20]; // +0x460
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint8_t pad_17[0x68]; // +0x490
    uint64_t f_4f8; // +0x4f8
    uint64_t f_500; // +0x500
    uint8_t pad_18[0x8]; // +0x508
    uint64_t f_510; // +0x510
    uint64_t f_518; // +0x518
    uint8_t pad_19[0x38]; // +0x520
    uint32_t f_558; // +0x558
    uint32_t f_55c; // +0x55c
    uint8_t pad_20[0xc8]; // +0x560
    uint64_t f_628; // +0x628
    uint8_t pad_21[0x64]; // +0x630
    uint8_t f_694; // +0x694
    uint8_t f_695; // +0x695
    uint8_t pad_22[0x2]; // +0x696
    uint64_t f_698; // +0x698
    uint8_t pad_23[0x38]; // +0x6a0
    uint64_t f_6d8; // +0x6d8
    uint8_t pad_24[0x8]; // +0x6e0
    vec128 f_6e8; // +0x6e8
};

// Functions
constexpr uint32_t fn_3261a20 = 0x3261a20u; // size=1042 AOB: 41 56 56 57 55 53 48 81 EC A0 00 00 00 48 BF 00 00 00 00 00 00 00 80 48 8B 02 4C 8D 4F FF 4C 39
constexpr uint32_t fn_339b480 = 0x339b480u; // size=1828 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 BC 24 D0 00 00 00 0F 29 B4 24 C0
constexpr uint32_t fn_339bbb0 = 0x339bbb0u; // size=3258 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 48 83 79 10 00 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_355fa20 = 0x355fa20u; // size=525 AOB: 41 56 56 57 55 53 48 83 EC 60 4C 8B B1 90 00 00 00 49 83 7E 10 00 0F 85 ?? ?? ?? ?? 49 C7 46 10
constexpr uint32_t fn_3562280 = 0x3562280u; // size=6151 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 44 0F 29 BC 24 00 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3563a90 = 0x3563a90u; // size=429 AOB: 56 57 53 48 83 EC 30 84 D2 75 07 C6 81 89 00 00 00 01 48 8B B1 90 00 00 00 48 8B 46 10 48 BA FF
constexpr uint32_t fn_3563c40 = 0x3563c40u; // size=2748 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 44 0F 29 BC 24 A0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_3564700 = 0x3564700u; // size=1350 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 70 4C 8B B1 90 00 00 00 49 8B 46 10 49 BF FF FF FF FF
constexpr uint32_t fn_3564d40 = 0x3564d40u; // size=1616 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC E0 04 00 00 8B 7A 18 49 39 78 20 0F 86 ?? ?? ?? ?? 4D 8B

} // namespace stalzoner_sdk::sr_client_screens_social_profile_customisation_interaction
