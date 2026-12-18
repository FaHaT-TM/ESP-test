#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\relations\replicated.rs
namespace stalzoner_sdk::sr_client_features_movement_relations_replicated {

struct FeaturesMovementRelationsReplicated {
    uint8_t pad_00[0x1]; // +0x0
    vec128 f_1; // +0x1
    uint8_t pad_01[0x5]; // +0x11
    uint8_t f_16; // +0x16
    uint8_t pad_02[0x1]; // +0x17
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_03[0xe]; // +0x50
    uint8_t f_5e; // +0x5e
    uint8_t pad_04[0x7]; // +0x5f
    uint32_t f_66; // +0x66
    uint8_t pad_05[0x17e]; // +0x6a
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
};

// Heap globals
constexpr uint32_t g_ptr_4dd83d8 = 0x4dd83d8u; // val=0x1caaeb48000 xrefs=3

// Functions
constexpr uint32_t fn_1579140 = 0x1579140u; // size=318 AOB: 56 57 48 83 EC 28 80 B9 A5 75 00 00 13 0F 85 ?? ?? ?? ?? 0F B6 81 E0 73 00 00 84 C0 74 20 3C 0D
constexpr uint32_t fn_1579280 = 0x1579280u; // size=1107 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 89 CE E8 ?? ?? ?? ?? 48 85 C0 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_31ce550 = 0x31ce550u; // size=8158 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 0F 29 BC 24 30 03 00 00 0F 29 B4 24 20
constexpr uint32_t fn_31d0530 = 0x31d0530u; // size=1051 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 D6 48 89 CF 44 0F B6 B4 24 20 01
constexpr uint32_t fn_322c5b0 = 0x322c5b0u; // size=4545 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 44 0F 29 B4 24 C0 01 00 00 44 0F 29 AC

} // namespace stalzoner_sdk::sr_client_features_movement_relations_replicated
