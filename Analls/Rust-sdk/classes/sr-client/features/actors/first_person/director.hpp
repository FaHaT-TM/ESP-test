#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\director.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_director {

struct FeaturesActorsFirstPersonDirector {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_05[0x98]; // +0x60
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_07[0x60]; // +0x120
    uint64_t f_180; // +0x180
    uint8_t pad_08[0x1b8]; // +0x188
    uint64_t f_340; // +0x340
    uint8_t pad_09[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_10[0x20]; // +0x358
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint8_t pad_11[0x220]; // +0x388
    uint32_t f_5a8; // +0x5a8
    uint8_t pad_12[0xe4]; // +0x5ac
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_13[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_14[0x28]; // +0x6b8
    uint64_t f_6e0; // +0x6e0
    uint64_t f_6e8; // +0x6e8
    uint8_t pad_15[0xc0]; // +0x6f0
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_16[0x244]; // +0x7b4
    uint8_t f_9f8; // +0x9f8
    uint8_t pad_17[0x17]; // +0x9f9
    double f_a10; // +0xa10
    uint8_t pad_18[0x30]; // +0xa18
    uint64_t f_a48; // +0xa48
    uint64_t f_a50; // +0xa50
    uint8_t pad_19[0x120]; // +0xa58
    double f_b78; // +0xb78
    double f_b80; // +0xb80
    uint8_t pad_20[0x258]; // +0xb88
    uint64_t f_de0; // +0xde0
    uint64_t f_de8; // +0xde8
    uint8_t pad_21[0x230]; // +0xdf0
    uint64_t f_1020; // +0x1020
    uint8_t pad_22[0xb0]; // +0x1028
    uint64_t f_10d8; // +0x10d8
    uint64_t f_10e0; // +0x10e0
    uint8_t pad_23[0x60]; // +0x10e8
    uint64_t f_1148; // +0x1148
    uint64_t f_1150; // +0x1150
    uint8_t pad_24[0x78]; // +0x1158
    uint64_t f_11d0; // +0x11d0
    uint8_t pad_25[0x950]; // +0x11d8
    uint64_t f_1b28; // +0x1b28
    uint64_t f_1b30; // +0x1b30
    uint8_t pad_26[0x1d0]; // +0x1b38
    float f_1d08; // +0x1d08
    uint8_t pad_27[0x5c]; // +0x1d0c
    double f_1d68; // +0x1d68
    uint8_t pad_28[0x248]; // +0x1d70
    uint64_t f_1fb8; // +0x1fb8
    uint64_t f_1fc0; // +0x1fc0
    uint8_t pad_29[0xc8]; // +0x1fc8
    uint64_t f_2090; // +0x2090
    uint64_t f_2098; // +0x2098
    uint8_t pad_30[0x170]; // +0x20a0
    uint64_t f_2210; // +0x2210
    uint8_t pad_31[0xa0]; // +0x2218
    uint64_t f_22b8; // +0x22b8
    uint8_t pad_32[0x1760]; // +0x22c0
    uint64_t f_3a20; // +0x3a20
    uint8_t pad_33[0x5c8]; // +0x3a28
    uint64_t f_3ff0; // +0x3ff0
    uint64_t f_3ff8; // +0x3ff8
};

// Functions
constexpr uint32_t fn_e75a00 = 0xe75a00u; // size=2251 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 10 11
constexpr uint32_t fn_e7a200 = 0xe7a200u; // size=12833 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 50 17
constexpr uint32_t fn_e979d0 = 0xe979d0u; // size=523 AOB: 56 57 48 83 EC 48 66 0F 7F 7C 24 30 0F 29 74 24 20 66 0F 6F F1 48 89 CE 48 8B 81 20 10 00 00 48

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_director
