#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\party.rs
namespace stalzoner_sdk::sr_client_screens_ravent_party {

struct ScreensRaventParty {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x18]; // +0x40
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x1]; // +0x60
    uint32_t f_61; // +0x61
    uint8_t pad_04[0xb]; // +0x65
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_05[0x4]; // +0x8c
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_06[0x18]; // +0xd8
    uint32_t f_f0; // +0xf0
    uint8_t pad_07[0x8]; // +0xf4
    uint32_t f_fc; // +0xfc
    uint32_t f_100; // +0x100
    uint32_t f_104; // +0x104
    uint32_t f_108; // +0x108
    uint8_t pad_08[0x1c]; // +0x10c
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_09[0x28]; // +0x138
    uint64_t f_160; // +0x160
    vec128 f_168; // +0x168
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_10[0x18]; // +0x190
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_11[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_12[0x58]; // +0x1c8
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint8_t pad_13[0x8]; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_14[0x24]; // +0x248
    uint32_t f_26c; // +0x26c
    uint32_t f_270; // +0x270
    uint32_t f_274; // +0x274
    uint8_t pad_15[0x8]; // +0x278
    uint8_t f_280; // +0x280
    uint8_t pad_16[0xa7]; // +0x281
    uint32_t f_328; // +0x328
    uint32_t f_32c; // +0x32c
    double f_330; // +0x330
    uint8_t pad_17[0x38]; // +0x338
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint8_t pad_18[0x70]; // +0x380
    uint64_t f_3f0; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint8_t pad_19[0xd8]; // +0x400
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_20[0x18]; // +0x4e0
    uint64_t f_4f8; // +0x4f8
    uint64_t f_500; // +0x500
};

// Functions
constexpr uint32_t fn_ec1b70 = 0xec1b70u; // size=423 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 89 C6 4D 85 C0 79 0F 31 DB 48 89 D9 48 89 F2
constexpr uint32_t fn_fc0f50 = 0xfc0f50u; // size=410 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 71 10 48 85 F6 79 10 45 31 F6 4C 89 F1 48
constexpr uint32_t fn_1106ca0 = 0x1106ca0u; // size=1515 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CF 4C 8B A1 28 01 00 00 49 8B 44 24 10 48
constexpr uint32_t fn_1107290 = 0x1107290u; // size=8748 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 6A 4B 20 03 48 29 C4 66 44 0F 7F 84 24 D0
constexpr uint32_t fn_110ec60 = 0x110ec60u; // size=896 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 83 B9 A0 01 00 00 00 0F 85 E4 02 00
constexpr uint32_t fn_110efe0 = 0x110efe0u; // size=6281 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 20 25 00
constexpr uint32_t fn_1110870 = 0x1110870u; // size=732 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 D3 48 8B AA 28 01 00 00 48 8B 45 10 48 BA
constexpr uint32_t fn_1113200 = 0x1113200u; // size=428 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 48 89 CE 8B 81 F0 00 00 00 44 8B B9 FC 00 00 00 8B A9 00 01
constexpr uint32_t fn_1113d30 = 0x1113d30u; // size=539 AOB: 56 57 53 48 81 EC B0 00 00 00 48 89 D7 48 89 CE 4D 85 C9 74 44 4C 89 84 24 98 00 00 00 4C 89 8C
constexpr uint32_t fn_1238f10 = 0x1238f10u; // size=3183 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 CF 81 FA 03 68 60 72 0F 84 EA 00
constexpr uint32_t fn_1239b80 = 0x1239b80u; // size=2630 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 44 0F 29 44 24 60 0F 29 7C 24 50 0F 29 74 24 40

} // namespace stalzoner_sdk::sr_client_screens_ravent_party
