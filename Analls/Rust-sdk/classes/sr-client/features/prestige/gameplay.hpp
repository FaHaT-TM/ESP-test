#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\prestige\gameplay.rs
namespace stalzoner_sdk::sr_client_features_prestige_gameplay {

struct FeaturesPrestigeGameplay {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x18]; // +0x38
    uint32_t f_50; // +0x50
    uint8_t pad_02[0x12]; // +0x54
    uint32_t f_66; // +0x66
    uint8_t pad_03[0x10e]; // +0x6a
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_04[0x178]; // +0x188
    uint64_t f_300; // +0x300
    uint8_t pad_05[0x318]; // +0x308
    uint64_t f_620; // +0x620
    uint8_t pad_06[0x32a8]; // +0x628
    uint64_t f_38d0; // +0x38d0
    uint64_t f_38d8; // +0x38d8
    uint64_t f_38e0; // +0x38e0
    uint64_t f_38e8; // +0x38e8
    uint8_t pad_07[0x18]; // +0x38f0
    uint64_t f_3908; // +0x3908
    uint64_t f_3910; // +0x3910
    uint32_t f_3918; // +0x3918
    uint64_t f_391c; // +0x391c
    uint8_t pad_08[0x4]; // +0x3924
    uint64_t f_3928; // +0x3928
    uint64_t f_3930; // +0x3930
    uint64_t f_3938; // +0x3938
    uint64_t f_3940; // +0x3940
    uint8_t pad_09[0x8]; // +0x3948
    uint64_t f_3950; // +0x3950
    uint64_t f_3958; // +0x3958
    uint64_t f_3960; // +0x3960
    uint64_t f_3968; // +0x3968
    uint64_t f_3970; // +0x3970
    uint64_t f_3978; // +0x3978
    uint8_t pad_10[0x60]; // +0x3980
    double f_39e0; // +0x39e0
    uint64_t f_39e8; // +0x39e8
    float f_39f0; // +0x39f0
    float f_39f4; // +0x39f4
    uint8_t f_39f8; // +0x39f8
    uint8_t f_39f9; // +0x39f9
    uint8_t f_39fa; // +0x39fa
    uint8_t f_39fb; // +0x39fb
    uint8_t pad_11[0x1c]; // +0x39fc
    uint64_t f_3a18; // +0x3a18
    uint8_t pad_12[0x18]; // +0x3a20
    uint64_t f_3a38; // +0x3a38
    uint8_t pad_13[0x168]; // +0x3a40
    uint32_t f_3ba8; // +0x3ba8
};

// Functions
constexpr uint32_t fn_2cdaa40 = 0x2cdaa40u; // size=12367 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 03 00 00 44 0F 29 B4
constexpr uint32_t fn_2d55540 = 0x2d55540u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_prestige_gameplay
