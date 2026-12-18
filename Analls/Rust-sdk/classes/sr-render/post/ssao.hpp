#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\ssao.rs
namespace stalzoner_sdk::sr_render_post_ssao {

struct PostSsao {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    double f_4; // +0x4
    float f_c; // +0xc
    uint32_t f_10; // +0x10
    double f_14; // +0x14
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint8_t pad_03[0x20]; // +0x60
    vec128 f_80; // +0x80
    uint8_t pad_04[0x60]; // +0x90
    uint32_t f_f0; // +0xf0
    uint32_t f_f4; // +0xf4
    uint8_t pad_05[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint8_t pad_06[0x4]; // +0x10c
    vec128 f_110; // +0x110
    uint8_t pad_07[0x90]; // +0x120
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_08[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint32_t f_1e8; // +0x1e8
    vec128 f_1ec; // +0x1ec
    uint8_t pad_09[0x4]; // +0x1fc
    uint32_t f_200; // +0x200
    uint32_t f_204; // +0x204
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_10[0x70]; // +0x218
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_11[0x30]; // +0x2a0
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_12[0x30]; // +0x2d8
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint64_t f_338; // +0x338
    uint64_t f_340; // +0x340
    uint32_t f_348; // +0x348
    uint8_t pad_13[0x8]; // +0x34c
    uint32_t f_354; // +0x354
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint32_t f_364; // +0x364
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint32_t f_398; // +0x398
    uint64_t f_39c; // +0x39c
    uint32_t f_3a4; // +0x3a4
    uint64_t f_3a8; // +0x3a8
    uint32_t f_3b0; // +0x3b0
    uint32_t f_3b4; // +0x3b4
    vec128 f_3b8; // +0x3b8
    vec128 f_3c8; // +0x3c8
    uint8_t pad_14[0x10]; // +0x3d8
    vec128 f_3e8; // +0x3e8
    vec128 f_3f8; // +0x3f8
    vec128 f_408; // +0x408
    vec128 f_418; // +0x418
    vec128 f_428; // +0x428
    vec128 f_438; // +0x438
    uint64_t f_448; // +0x448
    uint8_t f_450; // +0x450
    uint8_t pad_15[0x20b]; // +0x451
    uint32_t f_65c; // +0x65c
    uint8_t pad_16[0x458]; // +0x660
    uint64_t f_ab8; // +0xab8
};

// Functions
constexpr uint32_t fn_3b283e0 = 0x3b283e0u; // size=1924 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0F 00 00 44 0F 29 BC 24 60 0F 00 00 44 0F 29 B4
constexpr uint32_t fn_3b28b70 = 0x3b28b70u; // size=12164 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 0F 00 00 44 0F 29 BC 24 B0 0F 00 00 44 0F 29 B4
constexpr uint32_t fn_3b44710 = 0x3b44710u; // size=4738 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 0A 00 00 48 89 CE 4C 8D 35 ?? ?? ?? ?? 4C 89 B4
constexpr uint32_t fn_3b52280 = 0x3b52280u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_post_ssao
