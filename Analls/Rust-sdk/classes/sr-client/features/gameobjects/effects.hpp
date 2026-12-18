#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\effects.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_effects {

struct FeaturesGameobjectsEffects {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_04[0x30]; // +0x70
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x20]; // +0xc0
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    uint8_t pad_06[0xc0]; // +0x100
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_07[0x8]; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_08[0x10]; // +0x1f0
    uint64_t f_200; // +0x200
    uint8_t pad_09[0x8]; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint8_t pad_10[0x8]; // +0x220
    uint64_t f_228; // +0x228
    uint8_t pad_11[0x8]; // +0x230
    uint64_t f_238; // +0x238
    uint8_t pad_12[0x90]; // +0x240
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_13[0x18]; // +0x2e0
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_14[0x10]; // +0x300
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint8_t pad_15[0x18]; // +0x320
    uint64_t f_338; // +0x338
    uint8_t pad_16[0x10]; // +0x340
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint8_t pad_17[0x18]; // +0x360
    uint64_t f_378; // +0x378
    uint8_t pad_18[0x48]; // +0x380
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    vec128 f_3d8; // +0x3d8
    uint8_t pad_19[0x10]; // +0x3e8
    vec128 f_3f8; // +0x3f8
    vec128 f_408; // +0x408
    uint8_t pad_20[0xfc]; // +0x418
    uint32_t f_514; // +0x514
    uint8_t pad_21[0x38]; // +0x518
    uint64_t f_550; // +0x550
    uint64_t f_558; // +0x558
    uint8_t pad_22[0x10]; // +0x560
    uint64_t f_570; // +0x570
    uint8_t pad_23[0x3a0]; // +0x578
    uint64_t f_918; // +0x918
    uint8_t pad_24[0x8]; // +0x920
    uint64_t f_928; // +0x928
    uint8_t pad_25[0x8]; // +0x930
    uint64_t f_938; // +0x938
    uint64_t f_940; // +0x940
    uint8_t pad_26[0x8]; // +0x948
    uint64_t f_950; // +0x950
    uint64_t f_958; // +0x958
    uint8_t pad_27[0x20]; // +0x960
    uint64_t f_980; // +0x980
    uint64_t f_988; // +0x988
    uint8_t pad_28[0xa8]; // +0x990
    uint64_t f_a38; // +0xa38
    uint8_t pad_29[0x1f8]; // +0xa40
    uint64_t f_c38; // +0xc38
    uint8_t pad_30[0x38]; // +0xc40
    uint64_t f_c78; // +0xc78
    uint64_t f_c80; // +0xc80
    uint8_t pad_31[0x18]; // +0xc88
    uint64_t f_ca0; // +0xca0
    uint8_t pad_32[0x88]; // +0xca8
    uint64_t f_d30; // +0xd30
};

// Functions
constexpr uint32_t fn_23f3190 = 0x23f3190u; // size=23282 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 44 0F 29 BC 24 40 03 00 00 44 0F 29 B4
constexpr uint32_t fn_23f9660 = 0x23f9660u; // size=518 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 30 44 89 C6 48 8B B9 D0 01 00 00 48 39 F7 77 66 48 89 F3

} // namespace stalzoner_sdk::sr_client_features_gameobjects_effects
