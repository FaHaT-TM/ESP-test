#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\mod.rs
namespace stalzoner_sdk::sr_client_features_movement_mod {

struct FeaturesMovementMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
};

// Functions
constexpr uint32_t fn_2563160 = 0x2563160u; // size=284 AOB: 48 81 EC 98 00 00 00 89 54 24 20 44 88 44 24 24 41 FE C8 41 80 F8 04 73 1A 41 0F B6 C0 48 8D 04
constexpr uint32_t fn_2563280 = 0x2563280u; // size=276 AOB: 48 81 EC 98 00 00 00 88 54 24 27 FE CA 80 FA 04 73 19 0F B6 C2 48 8D 04 40 C1 E0 04 FF 84 01 00
constexpr uint32_t fn_2563440 = 0x2563440u; // size=2268 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 20 0F 00 00 66 44 0F 29 94 24 10 0F 00 00 66 44 0F 29
constexpr uint32_t fn_2563d20 = 0x2563d20u; // size=668 AOB: 56 57 53 48 81 EC 80 09 00 00 48 89 CF 48 8B 1A 48 8B 72 08 48 8B 42 10 48 89 74 24 50 48 89 44
constexpr uint32_t fn_2564120 = 0x2564120u; // size=310 AOB: 56 57 53 48 81 EC A0 00 00 00 44 89 C3 89 D7 48 89 CE 48 81 C1 C0 67 00 00 E8 ?? ?? ?? ?? 48 85
constexpr uint32_t fn_2564260 = 0x2564260u; // size=718 AOB: 41 56 56 57 53 48 81 EC 88 01 00 00 48 89 CE 48 89 8C 24 68 01 00 00 48 8D 9C 24 70 01 00 00 0F

} // namespace stalzoner_sdk::sr_client_features_movement_mod
