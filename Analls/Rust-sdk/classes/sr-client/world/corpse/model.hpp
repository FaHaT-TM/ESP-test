#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\corpse\model.rs
namespace stalzoner_sdk::sr_client_world_corpse_model {

struct WorldCorpseModel {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x14c]; // +0x70
    uint32_t f_1bc; // +0x1bc
};

// Functions
constexpr uint32_t fn_e3d140 = 0xe3d140u; // size=5752 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 05 00 00 44 0F 29 BC 24 50 05 00 00 66 44 0F 7F

} // namespace stalzoner_sdk::sr_client_world_corpse_model
