#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\voice\connection_client.rs
namespace stalzoner_sdk::sr_client_features_voice_connection_client {

struct FeaturesVoiceConnectionClient {
    uint8_t pad_00[0x6]; // +0x0
    uint32_t f_6; // +0x6
    uint8_t pad_01[0x6]; // +0xa
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint32_t f_98; // +0x98
    uint8_t pad_02[0x4]; // +0x9c
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint32_t f_108; // +0x108
    uint8_t pad_03[0x4]; // +0x10c
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t f_148; // +0x148
    uint8_t f_149; // +0x149
    uint8_t pad_04[0x6]; // +0x14a
    uint64_t f_150; // +0x150
    uint32_t f_158; // +0x158
    uint8_t pad_05[0xc]; // +0x15c
    uint64_t f_168; // +0x168
    uint8_t pad_06[0x20]; // +0x170
    uint64_t f_190; // +0x190
    uint8_t pad_07[0x20]; // +0x198
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_08[0xc8]; // +0x1c0
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint8_t pad_09[0x8]; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint64_t f_338; // +0x338
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint32_t f_398; // +0x398
    uint8_t pad_10[0x4]; // +0x39c
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_11[0x10]; // +0x3c8
    uint64_t f_3d8; // +0x3d8
    uint32_t f_3e0; // +0x3e0
    uint8_t pad_12[0x64]; // +0x3e4
    uint64_t f_448; // +0x448
    uint8_t pad_13[0xa8]; // +0x450
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_14[0x128]; // +0x500
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint8_t pad_15[0x28]; // +0x638
    uint64_t f_660; // +0x660
    uint8_t pad_16[0x30]; // +0x668
    uint64_t f_698; // +0x698
    uint8_t pad_17[0x17]; // +0x6a0
    uint8_t f_6b7; // +0x6b7
    uint8_t pad_18[0x2]; // +0x6b8
    uint8_t f_6ba; // +0x6ba
};

// Functions
constexpr uint32_t fn_2c4bbc0 = 0x2c4bbc0u; // size=845 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4D 89 CF 4D 89 C4 48 89 D6 48 89 CF 48
constexpr uint32_t fn_2c4c690 = 0x2c4c690u; // size=2474 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 0F 29 B4 24 E0 00 00 00 4C 89 CF 4D
constexpr uint32_t fn_2c4d2c0 = 0x2c4d2c0u; // size=4576 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 4C 89 C3 49 89 D4 48 89 CE 0F B6 81 B6
constexpr uint32_t fn_2c4e4a0 = 0x2c4e4a0u; // size=4309 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 8C 24 40 01 00 00 66 44 0F
constexpr uint32_t fn_2c4f940 = 0x2c4f940u; // size=3547 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 02 00 00 48 8B 99 88 02
constexpr uint32_t fn_2c50dc0 = 0x2c50dc0u; // size=538 AOB: 41 56 56 57 53 48 81 EC B8 00 00 00 4C 89 CE 89 D3 48 89 CF 89 54 24 2C 45 85 C0 0F 8E E0 01 00
constexpr uint32_t fn_2c50fe0 = 0x2c50fe0u; // size=623 AOB: 41 57 41 56 56 57 53 48 81 EC D0 00 00 00 0F 29 B4 24 C0 00 00 00 4C 89 CF 4C 89 C6 49 89 D6 48
constexpr uint32_t fn_2c51250 = 0x2c51250u; // size=864 AOB: 56 57 53 48 81 EC B0 00 00 00 4C 89 C6 89 D3 48 89 CF 48 83 B9 E8 ?? ?? ?? ?? 0F 84 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_features_voice_connection_client
