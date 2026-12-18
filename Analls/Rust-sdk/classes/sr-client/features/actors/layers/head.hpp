#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\layers\head.rs
namespace stalzoner_sdk::sr_client_features_actors_layers_head {

struct FeaturesActorsLayersHead {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_01[0x4]; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    float f_48; // +0x48
    float f_4c; // +0x4c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    float f_60; // +0x60
    uint32_t f_64; // +0x64
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x20]; // +0x70
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x18]; // +0x98
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x20]; // +0xc0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
};

// Functions
constexpr uint32_t fn_1aec280 = 0x1aec280u; // size=2959 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 4C 89 CE 44 89 C5 48 89 D3 48 89
constexpr uint32_t fn_1bc7300 = 0x1bc7300u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 48 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_actors_layers_head
