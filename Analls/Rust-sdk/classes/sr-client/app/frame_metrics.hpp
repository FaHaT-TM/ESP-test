#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\app\frame_metrics.rs
namespace stalzoner_sdk::sr_client_app_frame_metrics {

struct AppFrameMetrics {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0xe
    uint64_t f_f; // +0xf
    uint8_t pad_02[0x1]; // +0x17
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint32_t f_b8; // +0xb8
    uint8_t pad_04[0x4]; // +0xbc
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x48]; // +0xd0
    vec128 f_118; // +0x118
    uint8_t pad_06[0x8]; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_07[0x8]; // +0x158
    vec128 f_160; // +0x160
    vec128 f_170; // +0x170
    vec128 f_180; // +0x180
    vec128 f_190; // +0x190
    vec128 f_1a0; // +0x1a0
    vec128 f_1b0; // +0x1b0
    vec128 f_1c0; // +0x1c0
    uint8_t pad_08[0x118]; // +0x1d0
    vec128 f_2e8; // +0x2e8
    uint8_t pad_09[0x8]; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_10[0x8]; // +0x308
    uint64_t f_310; // +0x310
    uint8_t pad_11[0x18]; // +0x318
    vec128 f_330; // +0x330
    vec128 f_340; // +0x340
    vec128 f_350; // +0x350
    uint64_t f_360; // +0x360
};

// Functions
constexpr uint32_t fn_2ea2340 = 0x2ea2340u; // size=12724 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 44 0F 29 8C 24 00 04 00 00 44 0F 29 84
constexpr uint32_t fn_2ea5500 = 0x2ea5500u; // size=5575 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 66 44 0F 29 84 24 50 02 00 00 66 0F 7F
constexpr uint32_t fn_2f1b970 = 0x2f1b970u; // size=5399 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 48 89 D7 48 89 CE 8B 05 95 23 05 02 65
constexpr uint32_t fn_2f85270 = 0x2f85270u; // size=2558 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC F8 03 00 00 66 0F 29 BC 24 E0 03 00 00 66 0F 29 B4 24 D0 03
constexpr uint32_t fn_301aee0 = 0x301aee0u; // size=2938 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 48 89 CE 48 83 C1 10 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_app_frame_metrics
