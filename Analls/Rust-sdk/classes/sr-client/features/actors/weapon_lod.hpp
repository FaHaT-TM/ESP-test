#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\weapon_lod.rs
namespace stalzoner_sdk::sr_client_features_actors_weapon_lod {

struct FeaturesActorsWeaponLod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    uint64_t f_b0; // +0xb0
    uint8_t pad_01[0x158]; // +0xb8
    vec128 f_210; // +0x210
    vec128 f_220; // +0x220
    vec128 f_230; // +0x230
    vec128 f_240; // +0x240
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
};

// Functions
constexpr uint32_t fn_247fd60 = 0x247fd60u; // size=956 AOB: 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 C3 48 89 D7 48 89 CE 48 8B 05 ?? ?? ?? ?? 40 B5 01 48 83
constexpr uint32_t fn_255eb80 = 0x255eb80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 43 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_actors_weapon_lod
