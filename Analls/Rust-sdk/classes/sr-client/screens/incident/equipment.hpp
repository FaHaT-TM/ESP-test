#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\incident\equipment.rs
namespace stalzoner_sdk::sr_client_screens_incident_equipment {

struct ScreensIncidentEquipment {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    double f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x20]; // +0x60
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x58]; // +0x88
    double f_e0; // +0xe0
    uint8_t pad_05[0xf0]; // +0xe8
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_06[0x1c]; // +0x1f4
    vec128 f_210; // +0x210
    uint8_t pad_07[0x28]; // +0x220
    uint64_t f_248; // +0x248
    uint8_t pad_08[0xd0]; // +0x250
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    double f_328; // +0x328
    double f_330; // +0x330
    double f_338; // +0x338
    uint8_t pad_09[0x18]; // +0x340
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint8_t pad_10[0x10]; // +0x364
    float f_374; // +0x374
    float f_378; // +0x378
    uint8_t pad_11[0x28]; // +0x37c
    uint32_t f_3a4; // +0x3a4
    uint32_t f_3a8; // +0x3a8
    uint8_t pad_12[0xcc]; // +0x3ac
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint8_t pad_13[0x80]; // +0x488
    uint64_t f_508; // +0x508
    uint8_t pad_14[0x34]; // +0x510
    uint64_t f_544; // +0x544
    uint8_t pad_15[0x19]; // +0x54c
    uint8_t f_565; // +0x565
    uint8_t f_566; // +0x566
};

// Functions
constexpr uint32_t fn_1a8d9a0 = 0x1a8d9a0u; // size=2212 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 4C 89 C6 48 89 D3 48 89 CF F2 0F 10 81
constexpr uint32_t fn_1f13250 = 0x1f13250u; // size=1181 AOB: 41 56 56 57 53 48 81 EC 88 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 8B 7A 04 8D 97 00 FE 66 8E 83 FA

} // namespace stalzoner_sdk::sr_client_screens_incident_equipment
