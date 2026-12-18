#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\view.rs
namespace stalzoner_sdk::sr_client_screens_pda_view {

struct ScreensPdaView {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint64_t f_34; // +0x34
    uint32_t f_3c; // +0x3c
    uint32_t f_40; // +0x40
    uint8_t f_44; // +0x44
    uint8_t pad_02[0x1f]; // +0x45
    uint8_t f_64; // +0x64
    uint8_t pad_03[0x63]; // +0x65
    uint64_t f_c8; // +0xc8
    uint8_t pad_04[0x2c0]; // +0xd0
    double f_390; // +0x390
    uint8_t pad_05[0x2f8]; // +0x398
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_06[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_07[0x120]; // +0x6b8
    uint64_t f_7d8; // +0x7d8
    uint64_t f_7e0; // +0x7e0
    uint8_t pad_08[0x8]; // +0x7e8
    uint64_t f_7f0; // +0x7f0
    uint64_t f_7f8; // +0x7f8
    uint8_t pad_09[0x8]; // +0x800
    uint64_t f_808; // +0x808
    uint64_t f_810; // +0x810
    uint8_t pad_10[0x28]; // +0x818
    uint64_t f_840; // +0x840
    uint64_t f_848; // +0x848
    uint8_t pad_11[0x10]; // +0x850
    uint64_t f_860; // +0x860
    uint64_t f_868; // +0x868
    uint8_t pad_12[0x78]; // +0x870
    uint64_t f_8e8; // +0x8e8
    uint64_t f_8f0; // +0x8f0
    uint64_t f_8f8; // +0x8f8
    uint64_t f_900; // +0x900
    uint64_t f_908; // +0x908
    uint8_t pad_13[0x10]; // +0x910
    uint64_t f_920; // +0x920
    uint8_t pad_14[0x8]; // +0x928
    uint64_t f_930; // +0x930
    uint64_t f_938; // +0x938
    uint8_t pad_15[0x8]; // +0x940
    uint64_t f_948; // +0x948
    uint64_t f_950; // +0x950
    uint8_t pad_16[0x8]; // +0x958
    uint64_t f_960; // +0x960
    uint64_t f_968; // +0x968
    uint8_t pad_17[0x338]; // +0x970
    uint64_t f_ca8; // +0xca8
    vec128 f_cb0; // +0xcb0
    vec128 f_cc0; // +0xcc0
    uint8_t pad_18[0x20]; // +0xcd0
    uint8_t f_cf0; // +0xcf0
    uint8_t pad_19[0x1f]; // +0xcf1
    vec128 f_d10; // +0xd10
    uint8_t pad_20[0x10]; // +0xd20
    uint8_t f_d30; // +0xd30
    uint8_t pad_21[0x2]; // +0xd31
    uint8_t f_d33; // +0xd33
    uint8_t f_d34; // +0xd34
    uint8_t pad_22[0x3]; // +0xd35
    uint64_t f_d38; // +0xd38
    uint64_t f_d40; // +0xd40
    uint8_t pad_23[0x68]; // +0xd48
    uint64_t f_db0; // +0xdb0
    uint64_t f_db8; // +0xdb8
    uint64_t f_dc0; // +0xdc0
    uint64_t f_dc8; // +0xdc8
    uint8_t pad_24[0x8]; // +0xdd0
    uint64_t f_dd8; // +0xdd8
    uint8_t pad_25[0x80]; // +0xde0
    uint64_t f_e60; // +0xe60
    uint64_t f_e68; // +0xe68
    uint64_t f_e70; // +0xe70
    uint8_t pad_26[0x8]; // +0xe78
    uint32_t f_e80; // +0xe80
    float f_e84; // +0xe84
    float f_e88; // +0xe88
    float f_e8c; // +0xe8c
    uint8_t pad_27[0xf]; // +0xe90
    uint8_t f_e9f; // +0xe9f
    uint8_t f_ea0; // +0xea0
    uint8_t f_ea1; // +0xea1
    uint8_t f_ea2; // +0xea2
    uint8_t pad_28[0x1]; // +0xea3
    uint8_t f_ea4; // +0xea4
    uint8_t pad_29[0xa53]; // +0xea5
    uint64_t f_18f8; // +0x18f8
    uint8_t pad_30[0x1ce8]; // +0x1900
    uint32_t f_35e8; // +0x35e8
    uint8_t pad_31[0x4]; // +0x35ec
    uint64_t f_35f0; // +0x35f0
    uint8_t pad_32[0x8]; // +0x35f8
    uint64_t f_3600; // +0x3600
    uint64_t f_3608; // +0x3608
    uint8_t pad_33[0x8]; // +0x3610
    uint64_t f_3618; // +0x3618
    uint64_t f_3620; // +0x3620
    uint8_t pad_34[0x898]; // +0x3628
    uint64_t f_3ec0; // +0x3ec0
};

// Functions
constexpr uint32_t fn_2f22c80 = 0x2f22c80u; // size=21750 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 66 44 0F 29 8C 24 60 03 00 00 66 44 0F
constexpr uint32_t fn_304b220 = 0x304b220u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_pda_view
