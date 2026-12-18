#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\worker_gate.rs
namespace stalzoner_sdk::sr_render_worker_gate {

struct WorkerGate {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4ad4020u; // size=16 align=8 drop=0x3998d60 methods=8

// Functions
constexpr uint32_t fn_399c9f0 = 0x399c9f0u; // size=5114 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 09 00 00 48 89 CB 4C 8B A4 24 70 09 00 00 0F B6

} // namespace stalzoner_sdk::sr_render_worker_gate
