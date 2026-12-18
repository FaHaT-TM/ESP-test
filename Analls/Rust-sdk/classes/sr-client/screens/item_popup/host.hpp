#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_popup\host.rs
namespace stalzoner_sdk::sr_client_screens_item_popup_host {

struct ScreensItemPopupHost {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x1]; // +0x30
    uint8_t f_31; // +0x31
    uint8_t pad_03[0x6]; // +0x32
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x4]; // +0x48
    uint32_t f_4c; // +0x4c
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_05[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_06[0x1c]; // +0x70
    uint32_t f_8c; // +0x8c
    uint8_t pad_07[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_08[0x40]; // +0xa0
    double f_e0; // +0xe0
    uint8_t pad_09[0x8]; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_10[0xb8]; // +0xf8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_11[0x88]; // +0x1c0
    uint64_t f_248; // +0x248
    uint8_t pad_12[0xd0]; // +0x250
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_13[0x8]; // +0x328
    double f_330; // +0x330
    uint8_t pad_14[0x8]; // +0x338
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint8_t pad_15[0xc]; // +0x350
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_16[0x4]; // +0x364
    uint32_t f_368; // +0x368
    uint8_t pad_17[0x14]; // +0x36c
    uint32_t f_380; // +0x380
    uint8_t pad_18[0x154]; // +0x384
    uint32_t f_4d8; // +0x4d8
    uint32_t f_4dc; // +0x4dc
    uint8_t pad_19[0xc]; // +0x4e0
    uint32_t f_4ec; // +0x4ec
    uint32_t f_4f0; // +0x4f0
    uint8_t pad_20[0x24]; // +0x4f4
    uint64_t f_518; // +0x518
    uint64_t f_520; // +0x520
    uint8_t pad_21[0x8]; // +0x528
    uint64_t f_530; // +0x530
    uint64_t f_538; // +0x538
    uint64_t f_540; // +0x540
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_22[0x4]; // +0x558
    uint32_t f_55c; // +0x55c
    uint32_t f_560; // +0x560
    uint8_t pad_23[0x4]; // +0x564
    double f_568; // +0x568
    uint8_t pad_24[0x2]; // +0x570
    uint8_t f_572; // +0x572
    uint8_t f_573; // +0x573
    uint8_t pad_25[0xcbc]; // +0x574
    uint64_t f_1230; // +0x1230
    uint64_t f_1238; // +0x1238
    uint8_t pad_26[0x1ed8]; // +0x1240
    uint64_t f_3118; // +0x3118
};

// Functions
constexpr uint32_t fn_2ec1b30 = 0x2ec1b30u; // size=4428 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CD 44 89 C3 49
constexpr uint32_t fn_32a51c0 = 0x32a51c0u; // size=520 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 44 89 44 24 24 48 8B 42 10 49 B8 FF FF FF FF FF
constexpr uint32_t fn_34398b0 = 0x34398b0u; // size=56 AOB: 48 83 EC 28 48 8B 81 48 05 00 00 48 83 78 10 00 75 18 80 78 6D 00 C6 40 6D 00 74 09 48 83 C4 28
constexpr uint32_t fn_34398f0 = 0x34398f0u; // size=1031 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 8B 81 48 05 00 00 48 83 78 10 00 0F 85 9F 03
constexpr uint32_t fn_3536130 = 0x3536130u; // size=108 AOB: 56 57 53 48 83 EC 20 48 89 D7 48 89 CE 48 8B 89 30 05 00 00 48 8B 86 38 05 00 00 4C 89 C3 FF 90
constexpr uint32_t fn_35361a0 = 0x35361a0u; // size=361 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 48 89 D7 49 89 CE 48 8B 72 10 48 8B 89 30 05 00
constexpr uint32_t fn_3536310 = 0x3536310u; // size=683 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 F6 81 58 05 00 00 01 0F 84 ?? ?? ?? ?? 48 8B 81
constexpr uint32_t fn_3536620 = 0x3536620u; // size=108 AOB: 56 57 53 48 83 EC 20 48 89 D7 48 89 CE 48 8B 89 30 05 00 00 48 8B 86 38 05 00 00 4C 89 C3 FF 90
constexpr uint32_t fn_3536690 = 0x3536690u; // size=1641 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 7C 24 70 0F 29 74 24 60 66 0F 6F
constexpr uint32_t fn_3536d30 = 0x3536d30u; // size=89 AOB: 56 48 83 EC 20 48 8B 81 48 05 00 00 48 BA FF FF FF FF FF FF FF 7F 48 39 50 10 73 2F 48 83 78 28
constexpr uint32_t fn_3536d90 = 0x3536d90u; // size=558 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 CF 44 89 C3 89 D5 48 89 CE 0F B6 81 70 05
constexpr uint32_t fn_3536fc0 = 0x3536fc0u; // size=506 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 4C 89 CF 44 89 C3 89 D5 48 89 CE C6 81 70 05 00 00 02 4C 8B
constexpr uint32_t fn_35372b0 = 0x35372b0u; // size=138 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 89 D7 48 89 CE 48 89 91 50 05 00 00 48 8B 99 30 05 00 00 4C
constexpr uint32_t fn_3537360 = 0x3537360u; // size=1116 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 4C 89 CF 4C 89 C3 66 0F 6F F1 48
constexpr uint32_t fn_35377c0 = 0x35377c0u; // size=1773 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 BC 24 80 00 00 00 0F 29 74 24 70
constexpr uint32_t fn_3537eb0 = 0x3537eb0u; // size=4136 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 48 8B 81 48 05 00 00 48 83 78 10 00 0F 85 26 0F
constexpr uint32_t fn_3538fd0 = 0x3538fd0u; // size=506 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 4C 89 CF 44 89 C3 89 D5 48 89 CE C6 81 70 05 00 00 02 4C 8B
constexpr uint32_t fn_35391f0 = 0x35391f0u; // size=457 AOB: 41 57 41 56 56 57 53 48 83 EC 30 48 89 D7 48 89 CE C6 81 70 05 00 00 02 48 8B 99 30 05 00 00 4C

} // namespace stalzoner_sdk::sr_client_screens_item_popup_host
