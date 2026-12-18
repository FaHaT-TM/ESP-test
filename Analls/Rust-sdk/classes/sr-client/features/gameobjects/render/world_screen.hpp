#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\render\world_screen.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_render_world_screen {

struct FeaturesGameobjectsRenderWorldScreen {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_f99b70 = 0xf99b70u; // size=332 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 20 4C 8B 41 08 4C 8B 49 18 4D 39 C8 0F 84 ?? ?? ?? ?? 4C

} // namespace stalzoner_sdk::sr_client_features_gameobjects_render_world_screen
