#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\body.rs
namespace stalzoner_sdk::sr_client_features_actors_body {

struct FeaturesActorsBody {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x4]; // +0x2
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x1]; // +0xe
    uint8_t f_f; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x38]; // +0xa0
    uint64_t f_d8; // +0xd8
    uint8_t pad_04[0x18]; // +0xe0
    vec128 f_f8; // +0xf8
    uint8_t pad_05[0x20]; // +0x108
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_06[0x8]; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_07[0x58]; // +0x160
    uint32_t f_1b8; // +0x1b8
    uint8_t pad_08[0x1fc]; // +0x1bc
    uint64_t f_3b8; // +0x3b8
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_09[0x8]; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint8_t pad_10[0x8]; // +0x3e0
    uint64_t f_3e8; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_11[0x4]; // +0x3f8
    vec128 f_3fc; // +0x3fc
    vec128 f_40c; // +0x40c
    vec128 f_41c; // +0x41c
    vec128 f_42c; // +0x42c
    vec128 f_43c; // +0x43c
    vec128 f_44c; // +0x44c
    vec128 f_45c; // +0x45c
    vec128 f_46c; // +0x46c
    vec128 f_47c; // +0x47c
    vec128 f_48c; // +0x48c
    uint32_t f_49c; // +0x49c
    uint32_t f_4a0; // +0x4a0
    uint8_t pad_12[0x2e4]; // +0x4a4
    uint64_t f_788; // +0x788
    uint8_t pad_13[0x38]; // +0x790
    uint64_t f_7c8; // +0x7c8
    uint8_t pad_14[0x58]; // +0x7d0
    uint64_t f_828; // +0x828
    uint8_t pad_15[0x330]; // +0x830
    uint64_t f_b60; // +0xb60
    uint64_t f_b68; // +0xb68
    uint8_t pad_16[0x60]; // +0xb70
    uint64_t f_bd0; // +0xbd0
    uint8_t pad_17[0x8]; // +0xbd8
    vec128 f_be0; // +0xbe0
    vec128 f_bf0; // +0xbf0
    uint8_t pad_18[0x230]; // +0xc00
    uint32_t f_e30; // +0xe30
    uint8_t pad_19[0xeec]; // +0xe34
    uint64_t f_1d20; // +0x1d20
    uint8_t pad_20[0x1f8]; // +0x1d28
    uint64_t f_1f20; // +0x1f20
    uint8_t pad_21[0x68]; // +0x1f28
    uint64_t f_1f90; // +0x1f90
    uint64_t f_1f98; // +0x1f98
    uint8_t pad_22[0x8d0]; // +0x1fa0
    uint64_t f_2870; // +0x2870
    uint64_t f_2878; // +0x2878
    uint8_t pad_23[0x11b0]; // +0x2880
    vec128 f_3a30; // +0x3a30
};

// Functions
constexpr uint32_t fn_2481890 = 0x2481890u; // size=7403 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 09 00 00 66 44 0F 7F BC 24 60 09 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_client_features_actors_body
