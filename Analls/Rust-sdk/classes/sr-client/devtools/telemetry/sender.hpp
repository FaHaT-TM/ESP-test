#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\telemetry\sender.rs
namespace stalzoner_sdk::sr_client_devtools_telemetry_sender {

struct DevtoolsTelemetrySender {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    uint8_t f_4; // +0x4
    uint8_t f_5; // +0x5
    uint8_t f_6; // +0x6
    uint8_t f_7; // +0x7
    uint8_t f_8; // +0x8
    uint8_t f_9; // +0x9
    uint8_t f_a; // +0xa
    uint8_t f_b; // +0xb
    uint8_t f_c; // +0xc
    uint8_t f_d; // +0xd
    uint8_t f_e; // +0xe
    uint8_t f_f; // +0xf
    uint8_t f_10; // +0x10
    uint8_t f_11; // +0x11
    uint8_t f_12; // +0x12
    uint8_t f_13; // +0x13
    uint8_t f_14; // +0x14
    uint8_t f_15; // +0x15
    uint8_t f_16; // +0x16
    uint8_t f_17; // +0x17
    uint8_t f_18; // +0x18
    uint8_t f_19; // +0x19
    uint8_t f_1a; // +0x1a
    uint8_t f_1b; // +0x1b
    uint8_t f_1c; // +0x1c
    uint8_t f_1d; // +0x1d
    uint8_t f_1e; // +0x1e
    uint8_t f_1f; // +0x1f
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x10]; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x10]; // +0xa8
    uint64_t f_b8; // +0xb8
    uint8_t pad_07[0x10]; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_08[0x10]; // +0xd8
    uint64_t f_e8; // +0xe8
    uint8_t pad_09[0x10]; // +0xf0
    uint64_t f_100; // +0x100
    uint8_t pad_10[0x18]; // +0x108
    vec128 f_120; // +0x120
    uint8_t pad_11[0x58]; // +0x130
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
};

// Functions
constexpr uint32_t fn_1084bb0 = 0x1084bb0u; // size=2622 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 48
constexpr uint32_t fn_1171fa0 = 0x1171fa0u; // size=2928 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 0E 00 00 0F 29 B4 24 B0 0E 00 00 48 89 CE 48 8D

} // namespace stalzoner_sdk::sr_client_devtools_telemetry_sender
