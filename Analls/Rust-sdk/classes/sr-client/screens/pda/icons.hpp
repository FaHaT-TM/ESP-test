#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\icons.rs
namespace stalzoner_sdk::sr_client_screens_pda_icons {

struct ScreensPdaIcons {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x5
    uint8_t f_6; // +0x6
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    float f_38; // +0x38
    uint8_t f_3c; // +0x3c
    uint8_t f_3d; // +0x3d
    uint8_t pad_03[0x2]; // +0x3e
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint8_t pad_04[0xc]; // +0x6c
    uint32_t f_78; // +0x78
    float f_7c; // +0x7c
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    float f_98; // +0x98
    float f_9c; // +0x9c
    float f_a0; // +0xa0
    float f_a4; // +0xa4
    float f_a8; // +0xa8
    float f_ac; // +0xac
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    vec128 f_d8; // +0xd8
    uint8_t pad_05[0x6c]; // +0xe8
    vec128 f_154; // +0x154
    uint8_t pad_06[0x4]; // +0x164
    uint32_t f_168; // +0x168
    uint8_t pad_07[0x2c]; // +0x16c
    uint32_t f_198; // +0x198
    double f_19c; // +0x19c
    uint8_t pad_08[0xc]; // +0x1a4
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_09[0x20]; // +0x1b8
    vec128 f_1d8; // +0x1d8
    uint8_t pad_10[0x8]; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_11[0x8]; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_12[0x48]; // +0x210
    uint32_t f_258; // +0x258
    uint8_t pad_13[0x1c]; // +0x25c
    vec128 f_278; // +0x278
    vec128 f_288; // +0x288
    uint8_t pad_14[0x380]; // +0x298
    uint64_t f_618; // +0x618
    uint64_t f_620; // +0x620
    uint8_t pad_15[0x38]; // +0x628
    uint64_t f_660; // +0x660
    uint64_t f_668; // +0x668
    uint8_t pad_16[0x250]; // +0x670
    uint64_t f_8c0; // +0x8c0
    uint8_t pad_17[0x20]; // +0x8c8
    uint64_t f_8e8; // +0x8e8
    uint8_t pad_18[0x10]; // +0x8f0
    uint64_t f_900; // +0x900
    uint64_t f_908; // +0x908
    uint8_t pad_19[0x8]; // +0x910
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
    uint8_t pad_20[0x8]; // +0x928
    uint64_t f_930; // +0x930
    uint64_t f_938; // +0x938
    uint8_t pad_21[0x8]; // +0x940
    uint64_t f_948; // +0x948
    uint64_t f_950; // +0x950
    uint8_t pad_22[0x8]; // +0x958
    uint64_t f_960; // +0x960
    uint64_t f_968; // +0x968
    uint8_t pad_23[0x68]; // +0x970
    uint64_t f_9d8; // +0x9d8
    uint64_t f_9e0; // +0x9e0
    uint8_t pad_24[0x8]; // +0x9e8
    uint64_t f_9f0; // +0x9f0
    uint64_t f_9f8; // +0x9f8
    uint8_t pad_25[0x8]; // +0xa00
    uint64_t f_a08; // +0xa08
    uint64_t f_a10; // +0xa10
    uint8_t pad_26[0x8]; // +0xa18
    uint64_t f_a20; // +0xa20
    uint64_t f_a28; // +0xa28
    uint8_t pad_27[0x8]; // +0xa30
    uint64_t f_a38; // +0xa38
    uint64_t f_a40; // +0xa40
    uint8_t pad_28[0x8]; // +0xa48
    uint64_t f_a50; // +0xa50
    uint64_t f_a58; // +0xa58
    uint8_t pad_29[0x8]; // +0xa60
    uint64_t f_a68; // +0xa68
    uint64_t f_a70; // +0xa70
    uint8_t pad_30[0x20]; // +0xa78
    uint64_t f_a98; // +0xa98
    uint8_t pad_31[0x28]; // +0xaa0
    uint64_t f_ac8; // +0xac8
    uint64_t f_ad0; // +0xad0
    uint8_t pad_32[0x50]; // +0xad8
    uint64_t f_b28; // +0xb28
    uint64_t f_b30; // +0xb30
    uint8_t pad_33[0x7c]; // +0xb38
    uint32_t f_bb4; // +0xbb4
    uint8_t pad_34[0x144]; // +0xbb8
    float f_cfc; // +0xcfc
    uint8_t pad_35[0x10]; // +0xd00
    float f_d10; // +0xd10
    uint8_t pad_36[0x4]; // +0xd14
    float f_d18; // +0xd18
    vec128 f_d1c; // +0xd1c
    vec128 f_d2c; // +0xd2c
    uint8_t pad_37[0x4]; // +0xd3c
    uint64_t f_d40; // +0xd40
    uint64_t f_d48; // +0xd48
    uint8_t pad_38[0x10]; // +0xd50
    uint64_t f_d60; // +0xd60
    uint64_t f_d68; // +0xd68
    uint64_t f_d70; // +0xd70
    uint64_t f_d78; // +0xd78
    uint64_t f_d80; // +0xd80
    uint64_t f_d88; // +0xd88
    uint8_t pad_39[0x28]; // +0xd90
    uint64_t f_db8; // +0xdb8
    uint64_t f_dc0; // +0xdc0
    uint64_t f_dc8; // +0xdc8
    uint8_t pad_40[0x18]; // +0xdd0
    uint32_t f_de8; // +0xde8
    uint32_t f_dec; // +0xdec
    uint8_t pad_41[0x10]; // +0xdf0
    uint64_t f_e00; // +0xe00
    uint64_t f_e08; // +0xe08
    uint8_t pad_42[0x7c]; // +0xe10
    vec128 f_e8c; // +0xe8c
};

// Functions
constexpr uint32_t fn_32a4c50 = 0x32a4c50u; // size=100 AOB: 48 83 EC 28 48 89 C8 4C 8B 01 48 8B 49 08 48 8B 09 49 8B 90 58 0A 00 00 48 39 D1 73 39 49 8B 90
constexpr uint32_t fn_33c60c0 = 0x33c60c0u; // size=660 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 49 89 D6 48 89 CE 48 8B 82 40 0D 00 00 48 8B 78 20
constexpr uint32_t fn_343fb70 = 0x343fb70u; // size=2358 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 8C 24 C0 00 00 00 44 0F 29 84
constexpr uint32_t fn_34da7b0 = 0x34da7b0u; // size=507 AOB: 48 83 EC 38 0F 29 74 24 20 0F B6 01 83 F8 19 0F 84 ?? ?? ?? ?? 83 F8 18 74 7B F3 0F 10 05 EE BB
constexpr uint32_t fn_34da9b0 = 0x34da9b0u; // size=752 AOB: 56 57 53 48 83 EC 70 66 44 0F 29 44 24 60 66 0F 29 7C 24 50 0F 29 74 24 40 0F 28 F2 48 89 D6 48
constexpr uint32_t fn_34dad30 = 0x34dad30u; // size=497 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 50 66 44 0F 7F 44 24 40 66 0F 7F 7C 24 30 66 0F 7F 74
constexpr uint32_t fn_34dc5d0 = 0x34dc5d0u; // size=889 AOB: 41 56 56 57 55 53 48 81 EC 30 01 00 00 66 44 0F 7F 9C 24 20 01 00 00 44 0F 29 94 24 10 01 00 00
constexpr uint32_t fn_34dc950 = 0x34dc950u; // size=285 AOB: 41 56 56 57 53 48 83 EC 28 48 8B 81 D0 0A 00 00 48 39 C2 0F 83 ?? ?? ?? ?? 48 8B 81 C8 0A 00 00
constexpr uint32_t fn_34dccc0 = 0x34dccc0u; // size=2482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 44 0F 29 BC 24 00 01 00 00 44 0F 29 B4
constexpr uint32_t fn_34ddf10 = 0x34ddf10u; // size=874 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 CF 4C 89 C6 49 89 D7 49 89 CE 0F
constexpr uint32_t fn_34de380 = 0x34de380u; // size=226 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 8B 81 68 09 00 00 48 39 C2 0F 83 ?? ?? ?? ?? 48 89 CB
constexpr uint32_t fn_34deb60 = 0x34deb60u; // size=336 AOB: 56 57 48 83 EC 68 48 8B 82 68 06 00 00 49 39 C0 0F 83 ?? ?? ?? ?? 4C 89 CF 48 89 CE 0F B6 84 24
constexpr uint32_t fn_34decb0 = 0x34decb0u; // size=14191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 0F 29 BC 24 30 02 00 00 44 0F 29 B4
constexpr uint32_t fn_34e2420 = 0x34e2420u; // size=23432 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 0F 29 B4 24 00 05 00 00 4D 89 CC 48 89
constexpr uint32_t fn_34e7fb0 = 0x34e7fb0u; // size=2567 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 00 00 00 44 0F 29 44 24 70 0F 29 7C 24 60 0F 29 74 24 50

} // namespace stalzoner_sdk::sr_client_screens_pda_icons
