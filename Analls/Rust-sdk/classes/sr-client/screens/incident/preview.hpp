#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\incident\preview.rs
namespace stalzoner_sdk::sr_client_screens_incident_preview {

struct ScreensIncidentPreview {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x8]; // +0x90
    vec128 f_98; // +0x98
    uint8_t pad_04[0x8]; // +0xa8
    vec128 f_b0; // +0xb0
    uint8_t pad_05[0x8]; // +0xc0
    vec128 f_c8; // +0xc8
    uint8_t pad_06[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_07[0x8]; // +0xf0
    vec128 f_f8; // +0xf8
    uint8_t pad_08[0x8]; // +0x108
    vec128 f_110; // +0x110
    uint8_t pad_09[0x8]; // +0x120
    vec128 f_128; // +0x128
    uint8_t pad_10[0x8]; // +0x138
    vec128 f_140; // +0x140
    uint8_t pad_11[0x10]; // +0x150
    uint64_t f_160; // +0x160
    vec128 f_168; // +0x168
    uint64_t f_178; // +0x178
    vec128 f_180; // +0x180
    uint64_t f_190; // +0x190
    vec128 f_198; // +0x198
    uint8_t pad_12[0x1c0]; // +0x1a8
    uint32_t f_368; // +0x368
    uint8_t pad_13[0x2de4]; // +0x36c
    vec128 f_3150; // +0x3150
    vec128 f_3160; // +0x3160
    vec128 f_3170; // +0x3170
    vec128 f_3180; // +0x3180
    uint64_t f_3190; // +0x3190
    uint8_t pad_14[0xca8]; // +0x3198
    uint64_t f_3e40; // +0x3e40
    uint64_t f_3e48; // +0x3e48
};

// Functions
constexpr uint32_t fn_30e6710 = 0x30e6710u; // size=6902 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 A3 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 A0 A3 00

} // namespace stalzoner_sdk::sr_client_screens_incident_preview
