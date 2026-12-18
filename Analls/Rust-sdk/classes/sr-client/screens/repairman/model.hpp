#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\repairman\model.rs
namespace stalzoner_sdk::sr_client_screens_repairman_model {

struct ScreensRepairmanModel {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_01[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x30]; // +0x38
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_04[0xc]; // +0x8c
    uint64_t f_98; // +0x98
    uint32_t f_a0; // +0xa0
    uint8_t pad_05[0xc]; // +0xa4
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_06[0x24]; // +0xc0
    uint32_t f_e4; // +0xe4
    uint32_t f_e8; // +0xe8
    uint8_t pad_07[0x94]; // +0xec
    uint64_t f_180; // +0x180
    uint8_t pad_08[0x90]; // +0x188
    uint64_t f_218; // +0x218
    uint8_t pad_09[0x38]; // +0x220
    uint64_t f_258; // +0x258
    uint8_t pad_10[0xc]; // +0x260
    uint32_t f_26c; // +0x26c
    uint8_t pad_11[0x1]; // +0x270
    uint8_t f_271; // +0x271
    uint8_t pad_12[0xe6]; // +0x272
    uint64_t f_358; // +0x358
    uint8_t pad_13[0x8]; // +0x360
    uint64_t f_368; // +0x368
};

// Functions
constexpr uint32_t fn_1434ee0 = 0x1434ee0u; // size=21077 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 80 14

} // namespace stalzoner_sdk::sr_client_screens_repairman_model
