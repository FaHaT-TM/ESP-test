#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\worldevents\markers.rs
namespace stalzoner_sdk::sr_client_features_worldevents_markers {

struct FeaturesWorldeventsMarkers {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    double f_4; // +0x4
    float f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t f_20; // +0x20
    uint8_t pad_01[0x7]; // +0x21
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x34
    uint64_t f_38; // +0x38
    uint8_t pad_03[0xb8]; // +0x40
    vec128 f_f8; // +0xf8
    uint8_t pad_04[0x150]; // +0x108
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    vec128 f_278; // +0x278
    vec128 f_288; // +0x288
    uint8_t pad_05[0xd0]; // +0x298
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_06[0x88]; // +0x380
    double f_408; // +0x408
    float f_410; // +0x410
    uint8_t pad_07[0x27c]; // +0x414
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_08[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_09[0x210]; // +0x6b8
    uint64_t f_8c8; // +0x8c8
    uint8_t pad_10[0x198]; // +0x8d0
    uint64_t f_a68; // +0xa68
    uint64_t f_a70; // +0xa70
    uint8_t pad_11[0x188]; // +0xa78
    uint64_t f_c00; // +0xc00
    uint8_t pad_12[0x90]; // +0xc08
    uint64_t f_c98; // +0xc98
    uint8_t pad_13[0x58]; // +0xca0
    uint32_t f_cf8; // +0xcf8
    uint8_t pad_14[0x3c]; // +0xcfc
    uint64_t f_d38; // +0xd38
    uint8_t pad_15[0x40]; // +0xd40
    uint64_t f_d80; // +0xd80
    uint64_t f_d88; // +0xd88
    uint64_t f_d90; // +0xd90
    uint64_t f_d98; // +0xd98
    uint64_t f_da0; // +0xda0
    uint64_t f_da8; // +0xda8
    uint8_t pad_16[0x70]; // +0xdb0
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
    uint8_t pad_17[0x64]; // +0xe38
    uint8_t f_e9c; // +0xe9c
    uint8_t f_e9d; // +0xe9d
    uint8_t pad_18[0x8]; // +0xe9e
    uint8_t f_ea6; // +0xea6
    uint8_t f_ea7; // +0xea7
    uint8_t pad_19[0x5]; // +0xea8
    uint8_t f_ead; // +0xead
    uint8_t f_eae; // +0xeae
    uint8_t pad_20[0x2a01]; // +0xeaf
    uint64_t f_38b0; // +0x38b0
};

// Functions
constexpr uint32_t fn_183e730 = 0x183e730u; // size=562 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 20 48 8B 02 4C 8B 18 4D 8B 13 49 83 7A 18 00 0F 84 49 01
constexpr uint32_t fn_2cbf3d0 = 0x2cbf3d0u; // size=3332 AOB: 41 57 41 56 56 57 55 53 48 83 EC 78 0F 29 7C 24 60 0F 29 74 24 50 48 83 B9 98 E0 00 00 00 0F 84
constexpr uint32_t fn_2e592f0 = 0x2e592f0u; // size=485 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 8B 49 18 4D 85 C9 0F 84 ?? ?? ?? ?? 48 89 CF
constexpr uint32_t fn_2e594e0 = 0x2e594e0u; // size=538 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8D 1C D5 00 00 00 00 48 89 D0 48 C1 E8 3C 74
constexpr uint32_t fn_2e59700 = 0x2e59700u; // size=590 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 38 48 89 D3 48 89 CE 48 8B 79 10 48 85 FF 74 09 4C 8B 66 08
constexpr uint32_t fn_2f21e50 = 0x2f21e50u; // size=2416 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 84 24 00 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_worldevents_markers
