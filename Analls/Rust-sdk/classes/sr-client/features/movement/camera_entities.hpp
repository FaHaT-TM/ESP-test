#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\camera_entities.rs
namespace stalzoner_sdk::sr_client_features_movement_camera_entities {

struct FeaturesMovementCameraEntities {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x3e]; // +0x28
    uint32_t f_66; // +0x66
    uint8_t pad_02[0x7e]; // +0x6a
    uint64_t f_e8; // +0xe8
};

// Functions
constexpr uint32_t fn_bcc3b0 = 0xbcc3b0u; // size=928 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 48 8B 79 10 69 C2 B9 79 37 9E 41 89 C1

} // namespace stalzoner_sdk::sr_client_features_movement_camera_entities
