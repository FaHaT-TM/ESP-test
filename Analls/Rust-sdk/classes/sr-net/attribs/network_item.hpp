#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\attribs\network_item.rs
namespace stalzoner_sdk::sr_net_attribs_network_item {

struct AttribsNetworkItem {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x20]; // +0x20
    uint32_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_3869140 = 0x3869140u; // size=233 AOB: 41 56 56 57 53 48 83 EC 28 48 89 D6 48 83 39 FF 74 67 48 8B 79 10 48 81 FF 80 00 00 00 0F 83 80
constexpr uint32_t fn_386abc0 = 0x386abc0u; // size=1533 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 49 89 D6 48 89 CF 8B 59 40 48 8B 32 0F CB 48 8B

} // namespace stalzoner_sdk::sr_net_attribs_network_item
