#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\interaction\mod.rs
namespace stalzoner_sdk::sr_client_world_interaction_mod {

struct WorldInteractionMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    double f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    vec128 f_30; // +0x30
    uint8_t pad_02[0x120]; // +0x40
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_03[0xe8]; // +0x180
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
};

// Functions
constexpr uint32_t fn_a46100 = 0xa46100u; // size=577 AOB: 56 57 48 83 EC 48 66 0F 29 7C 24 30 66 0F 29 74 24 20 48 89 D7 48 89 CE 48 8B 81 60 01 00 00 48

} // namespace stalzoner_sdk::sr_client_world_interaction_mod
