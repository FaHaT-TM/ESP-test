#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\abilities\runtime.rs
namespace stalzoner_sdk::sr_client_world_abilities_runtime {

struct WorldAbilitiesRuntime {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x18]; // +0x40
    uint32_t f_58; // +0x58
    uint8_t pad_03[0x4]; // +0x5c
    double f_60; // +0x60
    double f_68; // +0x68
    double f_70; // +0x70
    double f_78; // +0x78
    uint8_t pad_04[0x30]; // +0x80
    uint64_t f_b0; // +0xb0
    uint8_t pad_05[0xd8]; // +0xb8
    uint32_t f_190; // +0x190
    uint8_t pad_06[0x14]; // +0x194
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_07[0x44]; // +0x1b8
    uint32_t f_1fc; // +0x1fc
    uint8_t pad_08[0x10]; // +0x200
    uint64_t f_210; // +0x210
    uint8_t pad_09[0x8]; // +0x218
    uint64_t f_220; // +0x220
    uint32_t f_228; // +0x228
    uint8_t pad_10[0x1c]; // +0x22c
    uint64_t f_248; // +0x248
    uint8_t pad_11[0x440]; // +0x250
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_12[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_a00710 = 0xa00710u; // size=1035 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_a00b20 = 0xa00b20u; // size=2102 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_a01360 = 0xa01360u; // size=1105 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 70 01 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 48
constexpr uint32_t fn_a017c0 = 0xa017c0u; // size=597 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 70 01 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 48
constexpr uint32_t fn_bfe6e0 = 0xbfe6e0u; // size=4353 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 66 44 0F 7F BC 24 50 02 00 00 66 44 0F
constexpr uint32_t fn_c00490 = 0xc00490u; // size=3191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 0F 29 B4 24 90 01 00 00 45 84 C9 0F 84
constexpr uint32_t fn_cd5f20 = 0xcd5f20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 37 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_cda670 = 0xcda670u; // size=959 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 48 89 4C 24 48 0F 10 02 0F 10 4A 10 0F

} // namespace stalzoner_sdk::sr_client_world_abilities_runtime
