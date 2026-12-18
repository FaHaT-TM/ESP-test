#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\interaction\tracing.rs
namespace stalzoner_sdk::sr_client_world_interaction_tracing {

struct WorldInteractionTracing {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint32_t f_58; // +0x58
    uint8_t f_5c; // +0x5c
    uint8_t f_5d; // +0x5d
    uint8_t f_5e; // +0x5e
    uint8_t f_5f; // +0x5f
    uint8_t f_60; // +0x60
    uint8_t pad_02[0x307]; // +0x61
    vec128 f_368; // +0x368
    uint8_t pad_03[0x38]; // +0x378
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_04[0x8]; // +0x3b8
    vec128 f_3c0; // +0x3c0
    uint8_t pad_05[0x2a8]; // +0x3d0
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_06[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_07[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_08[0x1d0]; // +0x6b8
    uint64_t f_888; // +0x888
    uint64_t f_890; // +0x890
    uint8_t pad_09[0x2504]; // +0x898
    vec128 f_2d9c; // +0x2d9c
};

// Functions
constexpr uint32_t fn_24ad070 = 0x24ad070u; // size=2985 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 BC 24 F0 01 00 00 66 44 0F 29

} // namespace stalzoner_sdk::sr_client_world_interaction_tracing
