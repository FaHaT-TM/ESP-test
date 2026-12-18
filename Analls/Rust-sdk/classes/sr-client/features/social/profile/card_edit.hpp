#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\profile\card_edit.rs
namespace stalzoner_sdk::sr_client_features_social_profile_card_edit {

struct FeaturesSocialProfileCardEdit {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    uint8_t f_4; // +0x4
    uint8_t f_5; // +0x5
    uint8_t f_6; // +0x6
    uint8_t f_7; // +0x7
    uint8_t pad_01[0x8]; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x22]; // +0x18
    uint32_t f_3a; // +0x3a
    uint32_t f_3e; // +0x3e
    uint8_t pad_03[0x1d]; // +0x42
    uint8_t f_5f; // +0x5f
    uint8_t f_60; // +0x60
    uint8_t f_61; // +0x61
    uint8_t f_62; // +0x62
    uint8_t f_63; // +0x63
    uint8_t f_64; // +0x64
    uint8_t f_65; // +0x65
    uint8_t f_66; // +0x66
    uint8_t f_67; // +0x67
    uint8_t f_68; // +0x68
    uint8_t pad_04[0x27]; // +0x69
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x10]; // +0x98
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_06[0x230]; // +0xb8
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_07[0x128]; // +0x2f8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_08[0x268]; // +0x430
    uint64_t f_698; // +0x698
    uint8_t pad_09[0x1db8]; // +0x6a0
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_10[0x8]; // +0x2468
    vec128 f_2470; // +0x2470
    uint8_t pad_11[0x930]; // +0x2480
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_33ce390 = 0x33ce390u; // size=87 AOB: 48 83 EC 28 48 89 C8 48 8B 09 48 83 F9 02 77 34 0F B6 50 6C 4C 8D 05 ?? ?? ?? ?? 49 63 14 90 4C
constexpr uint32_t fn_33ce3f0 = 0x33ce3f0u; // size=157 AOB: 48 83 EC 28 48 8B 01 48 83 F8 02 77 7A 0F B6 51 6C 4C 8D 05 ?? ?? ?? ?? 49 63 14 90 4C 01 C2 FF
constexpr uint32_t fn_33ce490 = 0x33ce490u; // size=394 AOB: 48 83 EC 28 80 FA 04 77 30 80 FA 02 0F 84 ?? ?? ?? ?? 44 0F B6 CA B0 9C 41 83 F9 04 75 02 31 C0
constexpr uint32_t fn_33ce660 = 0x33ce660u; // size=320 AOB: 48 83 EC 28 4C 8B 09 49 83 F9 02 0F 87 ?? ?? ?? ?? 0F B6 41 6C 44 0F B6 C0 4C 8D 15 ?? ?? ?? ??
constexpr uint32_t fn_33ce7a0 = 0x33ce7a0u; // size=137 AOB: 48 83 EC 28 0F B6 41 6C 4C 8D 0D ?? ?? ?? ?? 49 63 04 81 4C 01 C8 FF E0 66 89 51 3A 66 85 D2 0F
constexpr uint32_t fn_3498080 = 0x3498080u; // size=56132 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 7A 3D E7 00 48 29 C4 44 0F 29 BC 24 D0 73

} // namespace stalzoner_sdk::sr_client_features_social_profile_card_edit
