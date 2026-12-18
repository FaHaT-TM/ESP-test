#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\customisation\runtime.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_customisation_runtime {

struct ScreensSocialProfileCustomisationRuntime {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint8_t f_58; // +0x58
    uint32_t f_59; // +0x59
    uint8_t pad_01[0xf]; // +0x5d
    float f_6c; // +0x6c
    uint8_t pad_02[0x10]; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x24]; // +0x98
    float f_bc; // +0xbc
    uint8_t pad_04[0xa0]; // +0xc0
    uint64_t f_160; // +0x160
    uint8_t pad_05[0x60]; // +0x168
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_06[0x1c0]; // +0x1d0
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_07[0x188]; // +0x3a0
    uint64_t f_528; // +0x528
    uint64_t f_530; // +0x530
    uint8_t pad_08[0x8]; // +0x538
    uint64_t f_540; // +0x540
    uint64_t f_548; // +0x548
    uint8_t pad_09[0x18]; // +0x550
    uint64_t f_568; // +0x568
    uint8_t pad_10[0xf2]; // +0x570
    vec128 f_662; // +0x662
    vec128 f_672; // +0x672
    vec128 f_682; // +0x682
    uint8_t pad_11[0x5f]; // +0x692
    uint8_t f_6f1; // +0x6f1
    uint8_t pad_12[0x12]; // +0x6f2
    uint32_t f_704; // +0x704
};

// Functions
constexpr uint32_t fn_2e23fe0 = 0x2e23fe0u; // size=1414 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 07 00 00 45 89 C7 48 89 D7 48 89 CE 42 8D 0C FD 00 00 00
constexpr uint32_t fn_2e6a310 = 0x2e6a310u; // size=2147 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC E0 00 00 00 4C 89 8C 24 D8 00 00 00 41 0F B6 C0 83 C0
constexpr uint32_t fn_2e8f3d0 = 0x2e8f3d0u; // size=1268 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 89 C3 48 89 D7 48 89 CE 0F B6 41 19
constexpr uint32_t fn_2f68760 = 0x2f68760u; // size=1732 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 4C 89 44 24 38 48 89 54 24 30 48 8B 01
constexpr uint32_t fn_2f68e30 = 0x2f68e30u; // size=563 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4C 89 CF 4C 89 C3 48 89 CE 48 89 54 24
constexpr uint32_t fn_2fc9d10 = 0x2fc9d10u; // size=714 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 4C 8B 29 49 8B 45 10 48 B9 FF FF FF FF
constexpr uint32_t fn_3151a30 = 0x3151a30u; // size=1711 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 21 02 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 20 21

} // namespace stalzoner_sdk::sr_client_screens_social_profile_customisation_runtime
