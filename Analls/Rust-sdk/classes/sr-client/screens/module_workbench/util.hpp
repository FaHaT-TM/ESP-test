#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench\util.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench_util {

struct ScreensModuleWorkbenchUtil {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x18
    vec128 f_1c; // +0x1c
    uint8_t pad_02[0x4]; // +0x2c
    vec128 f_30; // +0x30
    uint8_t pad_03[0x4]; // +0x40
    vec128 f_44; // +0x44
    uint8_t pad_04[0x1c]; // +0x54
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x10]; // +0xd0
    double f_e0; // +0xe0
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    uint8_t pad_07[0x8]; // +0x108
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    uint8_t pad_08[0x40]; // +0x150
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_09[0x18]; // +0x1a0
    vec128 f_1b8; // +0x1b8
    uint8_t pad_10[0x8]; // +0x1c8
    vec128 f_1d0; // +0x1d0
    vec128 f_1e0; // +0x1e0
    uint8_t pad_11[0x40]; // +0x1f0
    uint64_t f_230; // +0x230
};

// Functions
constexpr uint32_t fn_a5ace0 = 0xa5ace0u; // size=258 AOB: 56 57 53 48 81 EC 90 00 00 00 0F 29 BC 24 80 00 00 00 0F 29 74 24 70 48 89 CE 48 8B 84 24 D0 00
constexpr uint32_t fn_c111f0 = 0xc111f0u; // size=429 AOB: 41 57 41 56 56 57 53 48 83 EC 40 0F 29 74 24 30 49 8B 18 48 8B 43 10 49 BE FF FF FF FF FF FF FF
constexpr uint32_t fn_c11a80 = 0xc11a80u; // size=4762 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 7A A3 6F 03 48 29 C4 44 0F 29 84 24 D0 18
constexpr uint32_t fn_29a4110 = 0x29a4110u; // size=13174 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 10 1C

} // namespace stalzoner_sdk::sr_client_screens_module_workbench_util
