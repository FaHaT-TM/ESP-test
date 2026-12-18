#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\common.rs
namespace stalzoner_sdk::sr_client_screens_inventory_common {

struct ScreensInventoryCommon {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0xb]; // +0x48
    uint8_t f_53; // +0x53
    uint8_t pad_03[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x4c]; // +0x60
    vec128 f_ac; // +0xac
    vec128 f_bc; // +0xbc
    vec128 f_cc; // +0xcc
    uint8_t pad_05[0x5]; // +0xdc
    vec128 f_e1; // +0xe1
    uint8_t pad_06[0x8f]; // +0xf1
    vec128 f_180; // +0x180
    vec128 f_190; // +0x190
    vec128 f_1a0; // +0x1a0
    uint8_t pad_07[0x48]; // +0x1b0
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    vec128 f_218; // +0x218
    uint8_t pad_08[0x2c8]; // +0x228
    uint64_t f_4f0; // +0x4f0
};

// Functions
constexpr uint32_t fn_1edbcc0 = 0x1edbcc0u; // size=878 AOB: 41 56 56 57 53 48 83 EC 68 0F 29 74 24 50 48 8B 81 F0 04 00 00 48 83 78 10 00 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_1f2cd50 = 0x1f2cd50u; // size=4334 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 90 18
constexpr uint32_t fn_1f2de40 = 0x1f2de40u; // size=332 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 80 3A 00 0F 85 ?? ?? ?? ?? 4C 8B 31 49 83 7E 10

} // namespace stalzoner_sdk::sr_client_screens_inventory_common
