#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\purchase.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_purchase {

struct ScreensSeasonPassPurchase {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x8
    vec128 f_c; // +0xc
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x1c]; // +0x3c
    uint64_t f_58; // +0x58
    uint8_t pad_03[0xd8]; // +0x60
    uint64_t f_138; // +0x138
    uint8_t pad_04[0x40]; // +0x140
    uint64_t f_180; // +0x180
    uint8_t pad_05[0x28]; // +0x188
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_06[0xd8]; // +0x1c0
    uint64_t f_298; // +0x298
    uint8_t pad_07[0x90]; // +0x2a0
    uint64_t f_330; // +0x330
    uint64_t f_338; // +0x338
    uint64_t f_340; // +0x340
    uint8_t f_348; // +0x348
    uint8_t pad_08[0x7]; // +0x349
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint8_t pad_09[0x8]; // +0x360
    uint64_t f_368; // +0x368
    uint32_t f_370; // +0x370
    uint8_t pad_10[0x1c]; // +0x374
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_11[0x50]; // +0x3a0
    uint64_t f_3f0; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint8_t pad_12[0x3800]; // +0x400
    uint64_t f_3c00; // +0x3c00
};

// Functions
constexpr uint32_t fn_18bc100 = 0x18bc100u; // size=774 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_1997200 = 0x1997200u; // size=1486 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 48 8B 81 F8 03 00 00 48 85 C0 0F 84 6D
constexpr uint32_t fn_1f24d30 = 0x1f24d30u; // size=2528 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC E0 02 00 00 48 89 D7 48 89 CE 0F B6 1A 85 DB 0F 84 F4 00

} // namespace stalzoner_sdk::sr_client_screens_season_pass_purchase
