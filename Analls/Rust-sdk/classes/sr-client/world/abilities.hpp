#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\abilities.rs
namespace stalzoner_sdk::sr_client_world_abilities {

struct WorldAbilities {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x70]; // +0x40
    uint64_t f_b0; // +0xb0
    uint8_t pad_02[0x5d8]; // +0xb8
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_03[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_cd9a30 = 0xcd9a30u; // size=315 AOB: 56 48 81 EC A0 00 00 00 48 89 CE 48 81 C1 A0 A6 00 00 48 8D 96 70 49 01 00 48 8B 86 70 49 01 00
constexpr uint32_t fn_cda3d0 = 0xcda3d0u; // size=667 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CF 4C 8B 22 48 8B 72 08 0F B6 4A
constexpr uint32_t fn_cdb0b0 = 0xcdb0b0u; // size=815 AOB: 41 56 56 57 53 48 81 EC D8 00 00 00 48 89 8C 24 A0 00 00 00 0F 10 02 66 0F 10 4A 10 0F 10 52 20

} // namespace stalzoner_sdk::sr_client_world_abilities
