#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\corpse\physics\source_body.rs
namespace stalzoner_sdk::sr_client_world_corpse_physics_source_body {

struct WorldCorpsePhysicsSourceBody {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    float f_40; // +0x40
    float f_44; // +0x44
    float f_48; // +0x48
    uint8_t pad_02[0x4]; // +0x4c
    vec128 f_50; // +0x50
    float f_60; // +0x60
    float f_64; // +0x64
    float f_68; // +0x68
    float f_6c; // +0x6c
    float f_70; // +0x70
    float f_74; // +0x74
    float f_78; // +0x78
    float f_7c; // +0x7c
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x1b0]; // +0x88
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_04[0x8]; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint8_t pad_05[0x8]; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_06[0x30]; // +0x278
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    vec128 f_2b8; // +0x2b8
    double f_2c8; // +0x2c8
    uint8_t pad_07[0x30]; // +0x2d0
    float f_300; // +0x300
    float f_304; // +0x304
    float f_308; // +0x308
    uint8_t pad_08[0xc]; // +0x30c
    vec128 f_318; // +0x318
    vec128 f_328; // +0x328
    float f_338; // +0x338
    float f_33c; // +0x33c
    float f_340; // +0x340
};

// Functions
constexpr uint32_t fn_f341b0 = 0xf341b0u; // size=3397 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 44 0F 29 BC 24 A0 01 00 00 66 44 0F
constexpr uint32_t fn_109a9c0 = 0x109a9c0u; // size=779 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 A4 24 D0 00 00 00 44 0F 29 9C
constexpr uint32_t fn_109acd0 = 0x109acd0u; // size=362 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 D7 48 8B 92 A8 02 00 00 F0 48 FF 02 0F 8E
constexpr uint32_t fn_109b0f0 = 0x109b0f0u; // size=11161 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 09 00 00 44 0F 29 BC 24 70 09 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_world_corpse_physics_source_body
