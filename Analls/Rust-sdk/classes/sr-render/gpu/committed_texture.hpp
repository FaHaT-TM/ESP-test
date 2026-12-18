#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\gpu\committed_texture.rs
namespace stalzoner_sdk::sr_render_gpu_committed_texture {

struct GpuCommittedTexture {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_03[0x114]; // +0x34
    uint64_t f_148; // +0x148
};

// Functions
constexpr uint32_t fn_3baefd0 = 0x3baefd0u; // size=1233 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 90 01 00 00 48 89 CE 49 8B 40 10 48 3D 00 00 40 00 0F 92
constexpr uint32_t fn_3baf5e0 = 0x3baf5e0u; // size=1399 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 0F 10 84 24 38 02 00 00 0F 11 84 24 B8
constexpr uint32_t fn_3bb1e80 = 0x3bb1e80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3bb1f30 = 0x3bb1f30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_gpu_committed_texture
