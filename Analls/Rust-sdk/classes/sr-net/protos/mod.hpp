#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\protos\mod.rs
namespace stalzoner_sdk::sr_net_protos_mod {

struct ProtosMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0xe]; // +0x2
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3921540 = 0x3921540u; // size=1217 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 48 8B 71 10 0F 10 01 48 8B 41 18 4C 8B

} // namespace stalzoner_sdk::sr_net_protos_mod
