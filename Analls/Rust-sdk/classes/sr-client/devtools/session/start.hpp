#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\start.rs
namespace stalzoner_sdk::sr_client_devtools_session_start {

struct DevtoolsSessionStart {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x68]; // +0x40
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x30]; // +0xc0
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint8_t pad_06[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_07[0x1]; // +0x148
    uint32_t f_149; // +0x149
    uint8_t pad_08[0x3]; // +0x14d
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    vec128 f_170; // +0x170
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_09[0x10]; // +0x198
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_10[0x38]; // +0x1b0
    vec128 f_1e8; // +0x1e8
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    uint64_t f_218; // +0x218
    vec128 f_220; // +0x220
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    vec128 f_240; // +0x240
    uint64_t f_250; // +0x250
    vec128 f_258; // +0x258
    vec128 f_268; // +0x268
    vec128 f_278; // +0x278
    uint8_t pad_11[0x8]; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    vec128 f_2b0; // +0x2b0
    vec128 f_2c0; // +0x2c0
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_12[0x8]; // +0x2d8
    vec128 f_2e0; // +0x2e0
    vec128 f_2f0; // +0x2f0
    vec128 f_300; // +0x300
    vec128 f_310; // +0x310
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    vec128 f_330; // +0x330
    uint64_t f_340; // +0x340
    uint8_t pad_13[0x8]; // +0x348
    vec128 f_350; // +0x350
    vec128 f_360; // +0x360
    uint64_t f_370; // +0x370
    vec128 f_378; // +0x378
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    vec128 f_3a0; // +0x3a0
    vec128 f_3b0; // +0x3b0
    uint8_t pad_14[0x60]; // +0x3c0
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint8_t pad_15[0x48]; // +0x438
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint64_t f_498; // +0x498
    uint64_t f_4a0; // +0x4a0
    uint64_t f_4a8; // +0x4a8
    uint8_t pad_16[0x18]; // +0x4b0
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_17[0x60]; // +0x4e0
    uint64_t f_540; // +0x540
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_18[0x12c]; // +0x558
    uint32_t f_684; // +0x684
    uint32_t f_688; // +0x688
    uint8_t pad_19[0x5]; // +0x68c
    uint8_t f_691; // +0x691
    uint8_t f_692; // +0x692
    uint8_t f_693; // +0x693
    uint8_t pad_20[0x4]; // +0x694
    uint8_t f_698; // +0x698
    uint8_t pad_21[0x2]; // +0x699
    uint8_t f_69b; // +0x69b
    uint8_t f_69c; // +0x69c
    uint8_t f_69d; // +0x69d
};

// Functions
constexpr uint32_t fn_2a6cd90 = 0x2a6cd90u; // size=23604 AOB: 55 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 48 04 00 00 48 8D AC 24 80 00 00 00 0F 29 BD B0 03
constexpr uint32_t fn_2a72a40 = 0x2a72a40u; // size=14094 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 66 44 0F 7F BC 24 50 02 00 00 66 44 0F
constexpr uint32_t fn_2a773b0 = 0x2a773b0u; // size=533 AOB: 56 57 53 48 81 EC E0 00 00 00 49 89 D0 48 89 CA 48 C7 44 24 20 0D 00 00 00 4C 8D 0D ?? ?? ?? ??
constexpr uint32_t fn_2a775d0 = 0x2a775d0u; // size=1895 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 4D 89 CE 4C 89 C5 49 89 D0 48 89 CA 48

} // namespace stalzoner_sdk::sr_client_devtools_session_start
