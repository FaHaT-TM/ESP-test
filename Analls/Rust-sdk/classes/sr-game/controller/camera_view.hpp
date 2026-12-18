#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\controller\camera_view.rs
namespace stalzoner_sdk::sr_game_controller_camera_view {

struct ControllerCameraView {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Heap globals
constexpr uint32_t g_ptr_4dbce80 = 0x4dbce80u; // val=0x1cabe3e0000 xrefs=28

// Functions
constexpr uint32_t fn_18cb560 = 0x18cb560u; // size=1560 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 44 0F 7F BC 24 A0 01 00 00 44 0F 29
constexpr uint32_t fn_18cbb80 = 0x18cbb80u; // size=1534 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 44 0F 7F BC 24 80 01 00 00 44 0F 29
constexpr uint32_t fn_368a240 = 0x368a240u; // size=662 AOB: 56 57 48 83 EC 58 44 0F 29 44 24 40 0F 29 7C 24 30 0F 29 74 24 20 F3 0F 10 35 E2 0F DF 00 F3 0F

} // namespace stalzoner_sdk::sr_game_controller_camera_view
