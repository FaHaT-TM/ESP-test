#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\entities\references.rs
namespace stalzoner_sdk::sr_client_world_entities_references {

struct WorldEntitiesReferences {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x14]; // +0x14
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x68]; // +0x30
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x158]; // +0xa8
    uint64_t f_200; // +0x200
    uint8_t pad_04[0x138]; // +0x208
    uint64_t f_340; // +0x340
    uint8_t pad_05[0x468]; // +0x348
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_b50c80 = 0xb50c80u; // size=869 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 89 CE 48 83 BA B0 00 00 00 00 0F 84 ?? ?? ?? ?? 48 89 D7 44

} // namespace stalzoner_sdk::sr_client_world_entities_references
