#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\relations\mod.rs
namespace stalzoner_sdk::sr_client_features_movement_relations_mod {

struct FeaturesMovementRelationsMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x46]; // +0x20
    uint32_t f_66; // +0x66
    uint8_t pad_02[0x196]; // +0x6a
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
};

// Functions
constexpr uint32_t fn_28f3af0 = 0x28f3af0u; // size=479 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_28f3ec0 = 0x28f3ec0u; // size=659 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_movement_relations_mod
