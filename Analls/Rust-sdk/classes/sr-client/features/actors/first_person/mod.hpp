#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\mod.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_mod {

struct FeaturesActorsFirstPersonMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x2]; // +0xb
    uint64_t f_d; // +0xd
    uint8_t pad_03[0x3]; // +0x15
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint32_t f_90; // +0x90
    uint8_t pad_04[0xc]; // +0x94
    vec128 f_a0; // +0xa0
    uint8_t pad_05[0x10]; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_06[0x20]; // +0xe0
    uint64_t f_100; // +0x100
    uint8_t pad_07[0x10]; // +0x108
    vec128 f_118; // +0x118
    uint8_t pad_08[0x58]; // +0x128
    uint64_t f_180; // +0x180
    uint8_t pad_09[0x38]; // +0x188
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_10[0x88]; // +0x1c8
    uint64_t f_250; // +0x250
    uint8_t pad_11[0xa0]; // +0x258
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_12[0x18b0]; // +0x308
    uint64_t f_1bb8; // +0x1bb8
    uint64_t f_1bc0; // +0x1bc0
    uint8_t pad_13[0x8]; // +0x1bc8
    uint64_t f_1bd0; // +0x1bd0
    uint64_t f_1bd8; // +0x1bd8
    uint8_t pad_14[0x8]; // +0x1be0
    uint8_t f_1be8; // +0x1be8
    uint8_t pad_15[0x3cf]; // +0x1be9
    uint64_t f_1fb8; // +0x1fb8
    uint64_t f_1fc0; // +0x1fc0
    uint8_t pad_16[0x8]; // +0x1fc8
    uint64_t f_1fd0; // +0x1fd0
    uint64_t f_1fd8; // +0x1fd8
    uint8_t pad_17[0x8]; // +0x1fe0
    uint64_t f_1fe8; // +0x1fe8
    uint64_t f_1ff0; // +0x1ff0
    uint8_t pad_18[0x70]; // +0x1ff8
    uint64_t f_2068; // +0x2068
    uint8_t pad_19[0x20]; // +0x2070
    uint64_t f_2090; // +0x2090
    uint64_t f_2098; // +0x2098
    uint8_t pad_20[0x98]; // +0x20a0
    uint64_t f_2138; // +0x2138
    uint64_t f_2140; // +0x2140
    uint8_t pad_21[0x88]; // +0x2148
    uint64_t f_21d0; // +0x21d0
    uint64_t f_21d8; // +0x21d8
    uint8_t pad_22[0x30]; // +0x21e0
    uint64_t f_2210; // +0x2210
    uint8_t pad_23[0x10]; // +0x2218
    uint64_t f_2228; // +0x2228
    uint64_t f_2230; // +0x2230
    uint8_t pad_24[0x78]; // +0x2238
    uint64_t f_22b0; // +0x22b0
    uint64_t f_22b8; // +0x22b8
    uint8_t pad_25[0x10]; // +0x22c0
    uint64_t f_22d0; // +0x22d0
};

// Functions
constexpr uint32_t fn_ce94e0 = 0xce94e0u; // size=1026 AOB: 41 57 41 56 56 57 53 48 81 EC D0 00 00 00 83 39 FF 0F 85 ?? ?? ?? ?? 48 89 D3 49 89 CF B9 00 02
constexpr uint32_t fn_e75540 = 0xe75540u; // size=644 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 66 0F 6F 82 F0 11 00 00 66 0F 74 05 80 C8 64 03
constexpr uint32_t fn_e762d0 = 0xe762d0u; // size=2716 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 44 0F 7F 84 24 80 01 00 00 66 0F 7F
constexpr uint32_t fn_e76d70 = 0xe76d70u; // size=377 AOB: 56 57 53 48 83 EC 60 66 0F 6F 81 F0 11 00 00 66 0F 74 05 59 B0 64 03 66 0F D7 C0 3D FF FF 00 00
constexpr uint32_t fn_e76ef0 = 0xe76ef0u; // size=1005 AOB: 41 56 56 57 53 48 83 EC 38 66 0F 29 74 24 20 48 89 D6 66 0F 6F 81 F0 11 00 00 66 0F 74 05 CE AE
constexpr uint32_t fn_e772e0 = 0xe772e0u; // size=7755 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 66 0F 7F B4 24 A0 02 00 00 48 89 CE 66
constexpr uint32_t fn_e80b50 = 0xe80b50u; // size=3161 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 68 01 00 00 44 0F 29 AC 24 50 01 00 00 44 0F 29 A4 24 40 01
constexpr uint32_t fn_e877b0 = 0xe877b0u; // size=2383 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 94 24 A0 00 00 00 66 44 0F
constexpr uint32_t fn_f26900 = 0xf26900u; // size=2917 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 66 44 0F 7F 8C 24 50 02 00 00 66 44 0F
constexpr uint32_t fn_f2f760 = 0xf2f760u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 58 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_f2f810 = 0xf2f810u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 65 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_mod
