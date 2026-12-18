#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\protos\handshake.rs
namespace stalzoner_sdk::sr_net_protos_handshake {

struct ProtosHandshake {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_03[0x41c]; // +0x4c
    uint32_t f_468; // +0x468
    uint8_t pad_04[0x104]; // +0x46c
    uint64_t f_570; // +0x570
    uint8_t pad_05[0x38]; // +0x578
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    uint64_t f_5d0; // +0x5d0
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint64_t f_5e8; // +0x5e8
    uint64_t f_5f0; // +0x5f0
    uint64_t f_5f8; // +0x5f8
    uint64_t f_600; // +0x600
    uint64_t f_608; // +0x608
    uint32_t f_610; // +0x610
    uint32_t f_614; // +0x614
    uint8_t pad_06[0x9]; // +0x618
    uint8_t f_621; // +0x621
    uint8_t f_622; // +0x622
    uint8_t f_623; // +0x623
};

// Functions
constexpr uint32_t fn_3924b10 = 0x3924b10u; // size=2255 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D5 48 89 CF 48 8B 72 18 48 83 FE
constexpr uint32_t fn_3932e90 = 0x3932e90u; // size=3242 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 05 00 00 0F B6 81 20 06 00 00 44 8D 50 FF 41 80
constexpr uint32_t fn_3935a30 = 0x3935a30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 48 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_net_protos_handshake
