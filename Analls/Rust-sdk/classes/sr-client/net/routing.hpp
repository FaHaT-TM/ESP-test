#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\net\routing.rs
namespace stalzoner_sdk::sr_client_net_routing {

struct NetRouting {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_de1d50 = 0xde1d50u; // size=31272 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 29 84 24 50 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_net_routing
