#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\guide_frontend.rs
namespace stalzoner_sdk::sr_client_screens_guide_frontend {

struct ScreensGuideFrontend {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint32_t f_c; // +0xc
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_02[0xc]; // +0x2c
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x10]; // +0x48
    vec128 f_58; // +0x58
    uint8_t pad_04[0xc8]; // +0x68
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_05[0x3c]; // +0x138
    uint32_t f_174; // +0x174
    uint8_t pad_06[0x1098]; // +0x178
    uint64_t f_1210; // +0x1210
    uint8_t pad_07[0x20]; // +0x1218
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
    uint8_t pad_08[0x98]; // +0x1248
    uint64_t f_12e0; // +0x12e0
    uint32_t f_12e8; // +0x12e8
    uint8_t pad_09[0xc]; // +0x12ec
    double f_12f8; // +0x12f8
    uint32_t f_1300; // +0x1300
    uint8_t pad_10[0x4]; // +0x1304
    uint32_t f_1308; // +0x1308
    uint8_t pad_11[0x54]; // +0x130c
    uint32_t f_1360; // +0x1360
    uint32_t f_1364; // +0x1364
    uint8_t pad_12[0x54]; // +0x1368
    vec128 f_13bc; // +0x13bc
    uint8_t pad_13[0x4]; // +0x13cc
    vec128 f_13d0; // +0x13d0
    uint8_t pad_14[0x4]; // +0x13e0
    vec128 f_13e4; // +0x13e4
};

// Functions
constexpr uint32_t fn_26f7da0 = 0x26f7da0u; // size=214 AOB: 56 57 48 81 EC A8 00 00 00 4C 89 CF 48 89 CE 48 8D 4C 24 4C E8 ?? ?? ?? ?? 83 7C 24 4C 01 0F 85
constexpr uint32_t fn_26f8070 = 0x26f8070u; // size=4622 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 44 0F 29 A4 24 B0 01 00 00 44 0F 29 9C
constexpr uint32_t fn_26f9530 = 0x26f9530u; // size=722 AOB: 41 57 41 56 56 57 55 53 48 83 EC 48 48 89 D7 48 89 CE 48 8D 4C 24 28 E8 ?? ?? ?? ?? 83 7C 24 28

} // namespace stalzoner_sdk::sr_client_screens_guide_frontend
