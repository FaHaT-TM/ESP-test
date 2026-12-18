#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\interaction\narrative.rs
namespace stalzoner_sdk::sr_client_world_interaction_narrative {

struct WorldInteractionNarrative {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    double f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x28]; // +0x58
    uint64_t f_80; // +0x80
    uint8_t pad_03[0xb8]; // +0x88
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_04[0x218]; // +0x150
    vec128 f_368; // +0x368
    uint8_t pad_05[0x48]; // +0x378
    vec128 f_3c0; // +0x3c0
    uint8_t pad_06[0x4b8]; // +0x3d0
    uint64_t f_888; // +0x888
    uint64_t f_890; // +0x890
    uint8_t pad_07[0x1c80]; // +0x898
    uint64_t f_2518; // +0x2518
    uint8_t pad_08[0x87c]; // +0x2520
    vec128 f_2d9c; // +0x2d9c
    uint8_t pad_09[0x424]; // +0x2dac
    uint64_t f_31d0; // +0x31d0
};

// Functions
constexpr uint32_t fn_24adc20 = 0x24adc20u; // size=2930 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 29 A4 24 D0 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_world_interaction_narrative
