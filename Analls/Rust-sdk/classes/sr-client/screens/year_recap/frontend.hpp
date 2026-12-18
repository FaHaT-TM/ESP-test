#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\year_recap\frontend.rs
namespace stalzoner_sdk::sr_client_screens_year_recap_frontend {

struct ScreensYearRecapFrontend {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x7e8]; // +0x38
    vec128 f_820; // +0x820
    uint32_t f_830; // +0x830
    vec128 f_834; // +0x834
    uint8_t pad_02[0x4]; // +0x844
    uint32_t f_848; // +0x848
    vec128 f_84c; // +0x84c
    uint8_t pad_03[0x4]; // +0x85c
    vec128 f_860; // +0x860
    uint8_t pad_04[0x8]; // +0x870
    vec128 f_878; // +0x878
    uint8_t pad_05[0xe]; // +0x888
    uint64_t f_896; // +0x896
    uint32_t f_89e; // +0x89e
    uint8_t pad_06[0x93e]; // +0x8a2
    uint64_t f_11e0; // +0x11e0
    vec128 f_11e8; // +0x11e8
    uint64_t f_11f8; // +0x11f8
    uint8_t pad_07[0x8]; // +0x1200
    uint8_t f_1208; // +0x1208
    uint8_t pad_08[0x83b]; // +0x1209
    vec128 f_1a44; // +0x1a44
    uint8_t pad_09[0x4]; // +0x1a54
    uint32_t f_1a58; // +0x1a58
    vec128 f_1a5c; // +0x1a5c
    uint8_t pad_10[0xc]; // +0x1a6c
    vec128 f_1a78; // +0x1a78
    vec128 f_1a88; // +0x1a88
    uint8_t pad_11[0xe]; // +0x1a98
    uint64_t f_1aa6; // +0x1aa6
    uint32_t f_1aae; // +0x1aae
    uint8_t pad_12[0x93e]; // +0x1ab2
    uint64_t f_23f0; // +0x23f0
    vec128 f_23f8; // +0x23f8
    uint64_t f_2408; // +0x2408
    uint8_t pad_13[0x8]; // +0x2410
    uint8_t f_2418; // +0x2418
};

// Functions
constexpr uint32_t fn_2ad2f70 = 0x2ad2f70u; // size=3102 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 50 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 20 50

} // namespace stalzoner_sdk::sr_client_screens_year_recap_frontend
