#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\sounds\scheduler.rs
namespace stalzoner_sdk::sr_client_world_sounds_scheduler {

struct WorldSoundsScheduler {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_01[0xc]; // +0x14
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint8_t pad_02[0x4]; // +0x48
    float f_4c; // +0x4c
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    float f_5c; // +0x5c
    double f_60; // +0x60
    float f_68; // +0x68
    float f_6c; // +0x6c
    uint8_t pad_03[0x18]; // +0x70
    uint8_t f_88; // +0x88
    uint8_t pad_04[0x17]; // +0x89
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x608]; // +0xa8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_06[0x54]; // +0x6b8
    uint32_t f_70c; // +0x70c
};

// Functions
constexpr uint32_t fn_cec1d0 = 0xcec1d0u; // size=3456 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 66 44 0F 29 9C 24 10 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_world_sounds_scheduler
