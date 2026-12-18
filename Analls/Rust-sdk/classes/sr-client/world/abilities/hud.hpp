#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\abilities\hud.rs
namespace stalzoner_sdk::sr_client_world_abilities_hud {

struct WorldAbilitiesHud {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x30]; // +0x48
    uint64_t f_78; // +0x78
    uint8_t pad_03[0xc]; // +0x80
    vec128 f_8c; // +0x8c
    uint8_t pad_04[0x14]; // +0x9c
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x3c]; // +0xc0
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_06[0x60]; // +0x110
    uint64_t f_170; // +0x170
    uint8_t pad_07[0x40]; // +0x178
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_08[0xb8]; // +0x1d8
    uint32_t f_290; // +0x290
    uint8_t pad_09[0x284]; // +0x294
    uint64_t f_518; // +0x518
    uint8_t pad_10[0x10]; // +0x520
    uint64_t f_530; // +0x530
    uint64_t f_538; // +0x538
    uint8_t pad_11[0x50]; // +0x540
    uint64_t f_590; // +0x590
    uint64_t f_598; // +0x598
    uint64_t f_5a0; // +0x5a0
    uint64_t f_5a8; // +0x5a8
    uint8_t pad_12[0xe0]; // +0x5b0
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_13[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_14[0x26f8]; // +0x6b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25c1a70 = 0x25c1a70u; // size=1457 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 84 24 00 01 00 00 66 0F 7F
constexpr uint32_t fn_25c2030 = 0x25c2030u; // size=9603 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 07 00 00 44 0F 29 BC 24 A0 07 00 00 66 44 0F 7F
constexpr uint32_t fn_2841d50 = 0x2841d50u; // size=16107 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 40 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 50 40 00

} // namespace stalzoner_sdk::sr_client_world_abilities_hud
