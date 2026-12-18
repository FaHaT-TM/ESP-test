#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\task.rs
namespace stalzoner_sdk::sr_client_screens_frontline_task {

struct ScreensFrontlineTask {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x16]; // +0x2
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x14]; // +0x1c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint8_t pad_03[0x4]; // +0x44
    float f_48; // +0x48
    float f_4c; // +0x4c
    float f_50; // +0x50
    uint8_t pad_04[0x3ac]; // +0x54
    float f_400; // +0x400
    uint8_t pad_05[0xc]; // +0x404
    uint64_t f_410; // +0x410
    uint8_t pad_06[0x40]; // +0x418
    uint64_t f_458; // +0x458
    uint8_t pad_07[0x40]; // +0x460
    uint64_t f_4a0; // +0x4a0
    uint8_t pad_08[0x128]; // +0x4a8
    uint64_t f_5d0; // +0x5d0
    uint64_t f_5d8; // +0x5d8
    uint8_t pad_09[0x334]; // +0x5e0
    uint32_t f_914; // +0x914
    uint32_t f_918; // +0x918
    uint8_t pad_10[0x10]; // +0x91c
    float f_92c; // +0x92c
};

// Functions
constexpr uint32_t fn_1898f10 = 0x1898f10u; // size=2813 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 BC 24 80 02 00 00 0F 29 B4 24 70

} // namespace stalzoner_sdk::sr_client_screens_frontline_task
