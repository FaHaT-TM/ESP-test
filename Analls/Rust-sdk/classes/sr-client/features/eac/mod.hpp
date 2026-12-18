#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\eac\mod.rs
namespace stalzoner_sdk::sr_client_features_eac_mod {

struct FeaturesEacMod {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x30]; // +0x30
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x2]; // +0x70
    uint8_t f_72; // +0x72
    uint8_t pad_03[0x5]; // +0x73
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x78]; // +0xa0
    vec128 f_118; // +0x118
};

// Heap globals
constexpr uint32_t g_ptr_4db8858 = 0x4db8858u; // val=0x1cc235c4b00 xrefs=5
constexpr uint32_t g_ptr_4db8890 = 0x4db8890u; // val=0x1a25a59b180 xrefs=2
constexpr uint32_t g_ptr_4db88b0 = 0x4db88b0u; // val=0x1caa6100c90 xrefs=3
constexpr uint32_t g_ptr_4db8940 = 0x4db8940u; // val=0x1cac3039800 xrefs=4
constexpr uint32_t g_ptr_4db8958 = 0x4db8958u; // val=0x1cbc331dea0 xrefs=2
constexpr uint32_t g_ptr_4db8970 = 0x4db8970u; // val=0x1cbc331d880 xrefs=3
constexpr uint32_t g_ptr_4db8988 = 0x4db8988u; // val=0x1cbc331dec0 xrefs=3
constexpr uint32_t g_ptr_4db89a0 = 0x4db89a0u; // val=0x1cbd06f0c70 xrefs=3
constexpr uint32_t g_ptr_4db89b8 = 0x4db89b8u; // val=0x1caa81cb2c0 xrefs=3
constexpr uint32_t g_ptr_4db89e8 = 0x4db89e8u; // val=0x1cac24ca2c0 xrefs=21

// Functions
constexpr uint32_t fn_2691b40 = 0x2691b40u; // size=422 AOB: 56 57 53 48 81 EC A0 00 00 00 B0 01 48 83 3D 94 6E 72 02 00 0F 85 ?? ?? ?? ?? 31 C0 80 3D A5 6E
constexpr uint32_t fn_2691cf0 = 0x2691cf0u; // size=1356 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 90 00 00 00 83 3D 80 6B 72 02 01 0F 85 ?? ?? ?? ?? 4C 8B
constexpr uint32_t fn_2692240 = 0x2692240u; // size=1078 AOB: 56 57 53 48 81 EC D0 00 00 00 44 89 44 24 44 45 85 C0 0F 84 ?? ?? ?? ?? 48 8B 05 ?? ?? ?? ?? 48
constexpr uint32_t fn_270bae0 = 0x270bae0u; // size=2441 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4C 89 CF 4D 89 C7 48 89 D6 49 89 CE 48
constexpr uint32_t fn_270c470 = 0x270c470u; // size=509 AOB: 48 81 EC 98 00 00 00 B1 01 31 C0 F0 0F B0 0D C5 C3 6A 02 0F 85 ?? ?? ?? ?? E8 ?? ?? ?? ?? C6 05
constexpr uint32_t fn_270c670 = 0x270c670u; // size=6516 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 BC 24 D0 01 00 00 66 0F 29 B4 24
constexpr uint32_t fn_270e190 = 0x270e190u; // size=711 AOB: 56 57 53 48 81 EC A0 00 00 00 B1 01 31 C0 F0 0F B0 0D A2 A6 6A 02 75 33 83 3D A1 A6 6A 02 02 75
constexpr uint32_t fn_28cb150 = 0x28cb150u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_28cc120 = 0x28cc120u; // size=631 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 70 48 89 CF 4C 8B 32 48 8B 72 08 48 8B 5A 10 4C 8B 7A
constexpr uint32_t fn_28cc530 = 0x28cc530u; // size=2899 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 49 89 CF 48 8B 3A 48 8B 42 08 48 89 44

} // namespace stalzoner_sdk::sr_client_features_eac_mod
