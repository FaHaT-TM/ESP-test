#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\weather\runtime.rs
namespace stalzoner_sdk::sr_client_features_weather_runtime {

struct FeaturesWeatherRuntime {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0xc]; // +0x18
    uint32_t f_24; // +0x24
    uint32_t f_28; // +0x28
    uint8_t pad_03[0x3c]; // +0x2c
    uint64_t f_68; // +0x68
    uint8_t pad_04[0x58]; // +0x70
    uint64_t f_c8; // +0xc8
    uint8_t pad_05[0x88]; // +0xd0
    float f_158; // +0x158
    uint8_t pad_06[0x14]; // +0x15c
    float f_170; // +0x170
    uint8_t pad_07[0x14]; // +0x174
    float f_188; // +0x188
    uint8_t pad_08[0x2c]; // +0x18c
    float f_1b8; // +0x1b8
    uint8_t pad_09[0x24]; // +0x1bc
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_10[0x6d0]; // +0x1f0
    uint64_t f_8c0; // +0x8c0
    uint8_t pad_11[0x8]; // +0x8c8
    vec128 f_8d0; // +0x8d0
    vec128 f_8e0; // +0x8e0
    vec128 f_8f0; // +0x8f0
    vec128 f_900; // +0x900
    uint8_t f_910; // +0x910
    uint8_t pad_12[0x4f]; // +0x911
    uint64_t f_960; // +0x960
    float f_968; // +0x968
    double f_96c; // +0x96c
    uint8_t pad_13[0xc]; // +0x974
    float f_980; // +0x980
    uint8_t pad_14[0x14]; // +0x984
    vec128 f_998; // +0x998
    uint8_t pad_15[0x8]; // +0x9a8
    float f_9b0; // +0x9b0
    uint8_t pad_16[0x14]; // +0x9b4
    float f_9c8; // +0x9c8
    uint8_t pad_17[0x14]; // +0x9cc
    float f_9e0; // +0x9e0
    uint8_t pad_18[0x24]; // +0x9e4
    uint64_t f_a08; // +0xa08
    uint64_t f_a10; // +0xa10
    uint64_t f_a18; // +0xa18
    uint8_t pad_19[0x8]; // +0xa20
    uint64_t f_a28; // +0xa28
    uint8_t pad_20[0x8]; // +0xa30
    uint64_t f_a38; // +0xa38
    uint64_t f_a40; // +0xa40
    uint8_t pad_21[0x1d8]; // +0xa48
    float f_c20; // +0xc20
    uint8_t pad_22[0x44]; // +0xc24
    uint64_t f_c68; // +0xc68
    uint64_t f_c70; // +0xc70
    uint8_t pad_23[0x20]; // +0xc78
    float f_c98; // +0xc98
    uint8_t pad_24[0x254]; // +0xc9c
    uint64_t f_ef0; // +0xef0
    uint8_t pad_25[0x8]; // +0xef8
    uint64_t f_f00; // +0xf00
    uint8_t pad_26[0x8]; // +0xf08
    uint64_t f_f10; // +0xf10
    uint8_t pad_27[0xa70]; // +0xf18
    uint64_t f_1988; // +0x1988
    uint64_t f_1990; // +0x1990
    uint8_t pad_28[0xb0]; // +0x1998
    double f_1a48; // +0x1a48
    double f_1a50; // +0x1a50
    uint8_t pad_29[0x10]; // +0x1a58
    float f_1a68; // +0x1a68
    uint8_t pad_30[0xc]; // +0x1a6c
    uint64_t f_1a78; // +0x1a78
    uint64_t f_1a80; // +0x1a80
    uint8_t pad_31[0x278]; // +0x1a88
    float f_1d00; // +0x1d00
    uint8_t pad_32[0x8c]; // +0x1d04
    uint64_t f_1d90; // +0x1d90
    uint64_t f_1d98; // +0x1d98
    uint8_t pad_33[0x8]; // +0x1da0
    uint64_t f_1da8; // +0x1da8
    uint64_t f_1db0; // +0x1db0
    uint8_t pad_34[0x60]; // +0x1db8
    uint64_t f_1e18; // +0x1e18
    uint8_t pad_35[0x8]; // +0x1e20
    uint64_t f_1e28; // +0x1e28
    uint64_t f_1e30; // +0x1e30
    uint8_t pad_36[0xf4]; // +0x1e38
    float f_1f2c; // +0x1f2c
    vec128 f_1f30; // +0x1f30
    uint8_t pad_37[0x120]; // +0x1f40
    uint64_t f_2060; // +0x2060
    uint8_t pad_38[0x180]; // +0x2068
    vec128 f_21e8; // +0x21e8
    uint64_t f_21f8; // +0x21f8
    vec128 f_2200; // +0x2200
    uint64_t f_2210; // +0x2210
    double f_2218; // +0x2218
    vec128 f_2220; // +0x2220
    uint32_t f_2230; // +0x2230
    uint8_t pad_39[0x4]; // +0x2234
    uint64_t f_2238; // +0x2238
    double f_2240; // +0x2240
    double f_2248; // +0x2248
    uint64_t f_2250; // +0x2250
    uint8_t pad_40[0x4]; // +0x2258
    float f_225c; // +0x225c
    uint32_t f_2260; // +0x2260
    uint8_t pad_41[0x130]; // +0x2264
    float f_2394; // +0x2394
    uint8_t pad_42[0xc]; // +0x2398
    vec128 f_23a4; // +0x23a4
    uint8_t pad_43[0x14]; // +0x23b4
    uint32_t f_23c8; // +0x23c8
    float f_23cc; // +0x23cc
    vec128 f_23d0; // +0x23d0
    vec128 f_23e0; // +0x23e0
    uint8_t pad_44[0x22]; // +0x23f0
    uint8_t f_2412; // +0x2412
};

// Functions
constexpr uint32_t fn_24009f0 = 0x24009f0u; // size=1605 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 44 0F 29 B4 24 20 01 00 00 44 0F 29 AC
constexpr uint32_t fn_2401040 = 0x2401040u; // size=9478 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 44 0F 29 BC 24 40 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_weather_runtime
