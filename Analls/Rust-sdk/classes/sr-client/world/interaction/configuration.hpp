#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\interaction\configuration.rs
namespace stalzoner_sdk::sr_client_world_interaction_configuration {

struct WorldInteractionConfiguration {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_01[0x1c38]; // +0x40
    uint64_t f_1c78; // +0x1c78
    uint64_t f_1c80; // +0x1c80
    uint8_t pad_02[0x8]; // +0x1c88
    uint64_t f_1c90; // +0x1c90
    uint64_t f_1c98; // +0x1c98
};

// Functions
constexpr uint32_t fn_14ef740 = 0x14ef740u; // size=1494 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 48 83 B9 80 1C 00 00 00 0F 84 7F 05 00

} // namespace stalzoner_sdk::sr_client_world_interaction_configuration
