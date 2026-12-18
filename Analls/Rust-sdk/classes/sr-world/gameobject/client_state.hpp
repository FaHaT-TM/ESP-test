#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\client_state.rs
namespace stalzoner_sdk::sr_world_gameobject_client_state {

struct GameobjectClientState {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x28]; // +0x10
    double f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x40
    double f_50; // +0x50
    uint8_t pad_03[0x158]; // +0x58
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_04[0x250]; // +0x1b8
    float f_408; // +0x408
    uint8_t pad_05[0x4]; // +0x40c
    vec128 f_410; // +0x410
    uint8_t pad_06[0x104]; // +0x420
    uint32_t f_524; // +0x524
    uint8_t pad_07[0x3e0]; // +0x528
    uint64_t f_908; // +0x908
    uint8_t pad_08[0x8]; // +0x910
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
    uint8_t pad_09[0x40]; // +0x928
    uint64_t f_968; // +0x968
    uint64_t f_970; // +0x970
    uint8_t pad_10[0x90]; // +0x978
    vec128 f_a08; // +0xa08
    uint64_t f_a18; // +0xa18
    uint8_t pad_11[0x20]; // +0xa20
    uint64_t f_a40; // +0xa40
    uint64_t f_a48; // +0xa48
    uint8_t pad_12[0x18]; // +0xa50
    uint64_t f_a68; // +0xa68
    uint8_t pad_13[0x2c0]; // +0xa70
    uint64_t f_d30; // +0xd30
};

// Functions
constexpr uint32_t fn_3c33fa0 = 0x3c33fa0u; // size=337 AOB: 56 57 53 48 83 EC 20 48 83 B9 58 0A 00 00 00 0F 84 ?? ?? ?? ?? 49 89 D3 49 89 CA 48 8B 81 68 0A
constexpr uint32_t fn_3c34100 = 0x3c34100u; // size=895 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 29 8C 24 A0 00 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_world_gameobject_client_state
