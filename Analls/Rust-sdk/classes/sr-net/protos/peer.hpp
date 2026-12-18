#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\protos\peer.rs
namespace stalzoner_sdk::sr_net_protos_peer {

struct ProtosPeer {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4ab6fb0u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_3920970 = 0x3920970u; // size=3024 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CA 48 8D B4 24
constexpr uint32_t fn_39242b0 = 0x39242b0u; // size=428 AOB: 56 57 48 81 EC 98 00 00 00 49 81 F9 FF FF FF 7F 76 26 48 8B 15 ?? ?? ?? ?? 48 B8 02 00 00 00 38
constexpr uint32_t fn_39266b0 = 0x39266b0u; // size=851 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 80 B9 F9 12 00 00 01 0F 85 ?? ?? ?? ?? 4C 89 CF
constexpr uint32_t fn_3926a10 = 0x3926a10u; // size=413 AOB: 56 57 53 48 83 EC 20 8B 81 F0 0C 00 00 83 F8 FF 74 41 4C 8B 89 E8 ?? ?? ?? ?? B9 BA 0C 00 00 00
constexpr uint32_t fn_3926bb0 = 0x3926bb0u; // size=699 AOB: 56 57 53 48 83 EC 30 0F B6 81 F9 12 00 00 85 C0 74 77 83 F8 01 0F 85 ?? ?? ?? ?? 80 B9 F6 12 00
constexpr uint32_t fn_3926e70 = 0x3926e70u; // size=3329 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 8B 02 49 B8 00 00 00 00 00 00 00 80
constexpr uint32_t fn_3927b80 = 0x3927b80u; // size=2969 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 07 00 00 0F 29 BC 24 F0 06 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_3928720 = 0x3928720u; // size=1871 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 49 83 F8 03 0F 84 ?? ?? ?? ?? 4D 89 C6
constexpr uint32_t fn_39290f0 = 0x39290f0u; // size=944 AOB: 56 57 53 48 81 EC C0 00 00 00 48 89 D7 48 89 CE 0F B6 81 F9 12 00 00 8B 1A 8D 48 FF 83 F9 03 0F
constexpr uint32_t fn_39294a0 = 0x39294a0u; // size=2091 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 F0 14
constexpr uint32_t fn_3935820 = 0x3935820u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_39358d0 = 0x39358d0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3935980 = 0x3935980u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_net_protos_peer
