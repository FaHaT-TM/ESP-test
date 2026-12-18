#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\environment\feedback.rs
namespace stalzoner_sdk::sr_game_environment_feedback {

struct EnvironmentFeedback {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_01[0x198]; // +0x78
    uint64_t f_210; // +0x210
    uint8_t pad_02[0x60]; // +0x218
    vec128 f_278; // +0x278
    vec128 f_288; // +0x288
    vec128 f_298; // +0x298
    uint8_t pad_03[0x20]; // +0x2a8
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_04[0x23c]; // +0x2d8
    uint32_t f_514; // +0x514
    uint8_t pad_05[0x520]; // +0x518
    uint64_t f_a38; // +0xa38
};

// Functions
constexpr uint32_t fn_3684790 = 0x3684790u; // size=3294 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 AC 24 D0 01 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_game_environment_feedback
