// FUN_180043e50  entry=00043e50 size=2858  (reached from rva 00044768)


/* WARNING: Could not reconcile some variable overlaps */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043e50(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  undefined auVar1 [16];
  char cVar2;
  DWORD DVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined auStack664 [32];
  undefined *local_278;
  int local_270;
  undefined local_268 [8];
  undefined8 uStack608;
  undefined local_258 [8];
  undefined4 uStack592;
  undefined4 uStack588;
  undefined local_248 [8];
  undefined4 uStack576;
  undefined4 uStack572;
  undefined local_238 [8];
  undefined4 uStack560;
  undefined4 uStack556;
  undefined local_228 [8];
  uint uStack544;
  undefined4 uStack540;
  undefined local_218 [8];
  undefined4 uStack528;
  undefined4 uStack524;
  undefined local_208 [8];
  undefined4 uStack512;
  undefined4 uStack508;
  undefined8 local_1f8;
  uint local_1e8;
  undefined4 uStack484;
  undefined4 uStack480;
  undefined4 uStack476;
  undefined4 local_1d8;
  undefined4 uStack468;
  undefined4 uStack464;
  undefined4 uStack460;
  undefined4 local_1c8;
  undefined4 uStack452;
  undefined4 uStack448;
  undefined4 uStack444;
  undefined4 local_1b8;
  undefined4 uStack436;
  undefined4 uStack432;
  undefined4 uStack428;
  float local_1a8;
  undefined4 uStack420;
  uint uStack416;
  undefined4 uStack412;
  undefined4 local_198;
  undefined4 uStack404;
  undefined4 uStack400;
  undefined4 uStack396;
  undefined4 local_188;
  undefined4 uStack388;
  undefined4 uStack384;
  undefined4 uStack380;
  undefined8 local_178;
  uint local_168;
  undefined4 uStack356;
  undefined8 uStack352;
  undefined4 local_158;
  undefined4 uStack340;
  undefined4 uStack336;
  undefined4 uStack332;
  undefined4 local_148;
  undefined4 uStack324;
  undefined4 uStack320;
  undefined4 uStack316;
  undefined4 local_138;
  undefined4 uStack308;
  undefined4 uStack304;
  undefined4 uStack300;
  float local_128;
  undefined4 uStack292;
  uint uStack288;
  undefined4 uStack284;
  undefined4 local_118;
  undefined4 uStack276;
  undefined4 uStack272;
  undefined4 uStack268;
  undefined4 local_108;
  undefined4 uStack260;
  undefined4 uStack256;
  undefined4 uStack252;
  undefined8 local_f8;
  undefined local_e8 [8];
  undefined4 uStack224;
  undefined4 uStack220;
  undefined local_d8 [8];
  undefined4 uStack208;
  undefined4 uStack204;
  undefined local_c8 [8];
  undefined4 uStack192;
  undefined4 uStack188;
  undefined local_b8 [8];
  undefined4 uStack176;
  undefined4 uStack172;
  undefined local_a8 [8];
  undefined8 uStack160;
  undefined local_98 [8];
  undefined4 uStack144;
  undefined4 uStack140;
  undefined local_88 [8];
  undefined4 uStack128;
  undefined4 uStack124;
  undefined8 local_78;
  ulonglong local_68;
  
  if (param_1 == 0) {
    return;
  }
  local_68 = DAT_18028ec00 ^ (ulonglong)auStack664;
  DVar3 = GetTickCount();
  cVar2 = (char)_DAT_18074ab10;
  if ((cVar2 != '\0') && (DAT_18074ab59 != '\0')) {
    if ((param_4 != 0) && (param_4 == DAT_18074ace8)) goto LAB_18004494d;
    _DAT_18074ab10 = _DAT_18074ab10 & 0xffffff00;
    _DAT_18074ab58 = _DAT_18074ab58 & 0xffff00ff;
    DAT_18028d818 = 5000;
    DAT_18074ab88 = 0;
    FUN_180002890();
    cVar2 = (char)_DAT_18074ab10;
  }
  if (param_3 == 0) {
    if (cVar2 == '\0') goto LAB_1800447a5;
    if (DAT_18074ab58 == '\0') {
LAB_1800440c3:
      if (((param_4 == 0) || (DAT_18074ace8 == 0)) || (param_4 == DAT_18074ace8)) {
        lVar4 = FUN_180044980(param_1,&DAT_18074ab10);
        if (lVar4 != 0) {
          if (param_1 != _DAT_18074ac60) {
            _DAT_18074ac60 = param_1;
            FUN_180002890("Waffendefinition: Kette haelt nach Umzug der Figur (%llX) - keine neue Suche."
                          ,param_1);
          }
          if ((DAT_18074ab40 == '\0') &&
             ((DAT_18074ab8c == 0 || (-1 < (int)(DVar3 - DAT_18074ab8c))))) {
            DAT_18074ab8c = DVar3 + 5000;
            local_1e8 = _DAT_18074ab10;
            uStack484 = uRam000000018074ab14;
            uStack480 = _DAT_18074ab18;
            uStack476 = uRam000000018074ab1c;
            local_1d8 = _DAT_18074ab20;
            uStack468 = uRam000000018074ab24;
            uStack464 = uRam000000018074ab28;
            uStack460 = uRam000000018074ab2c;
            local_1c8 = _DAT_18074ab30;
            uStack452 = uRam000000018074ab34;
            uStack448 = uRam000000018074ab38;
            uStack444 = uRam000000018074ab3c;
            local_1b8 = _DAT_18074ab40;
            uStack436 = uRam000000018074ab44;
            uStack432 = uRam000000018074ab48;
            uStack428 = uRam000000018074ab4c;
            local_1a8 = DAT_18074ab50;
            uStack420 = _DAT_18074ab54;
            uStack416 = _DAT_18074ab58;
            uStack412 = uRam000000018074ab5c;
            local_198 = _DAT_18074ab60;
            uStack404 = uRam000000018074ab64;
            uStack400 = uRam000000018074ab68;
            uStack396 = uRam000000018074ab6c;
            local_188 = _DAT_18074ab70;
            uStack388 = uRam000000018074ab74;
            uStack384 = uRam000000018074ab78;
            uStack380 = uRam000000018074ab7c;
            local_178 = DAT_18074ab80;
            FUN_1800453b0(lVar4,&local_1e8);
            if ((char)local_1d8 != '\0') {
              puVar5 = &local_1d8;
              do {
                if ((*(byte *)puVar5 < 0x20) || (*(byte *)puVar5 == 0x3f)) goto LAB_1800444cc;
                puVar5 = (undefined4 *)((longlong)puVar5 + 1);
              } while (*(byte *)puVar5 != 0);
              if ((char)local_1b8 != '\0') {
                _DAT_18074ab10 = local_1e8;
                uRam000000018074ab14 = uStack484;
                _DAT_18074ab18 = uStack480;
                uRam000000018074ab1c = uStack476;
                _DAT_18074ab20 = local_1d8;
                uRam000000018074ab24 = uStack468;
                uRam000000018074ab28 = uStack464;
                uRam000000018074ab2c = uStack460;
                _DAT_18074ab30 = local_1c8;
                uRam000000018074ab34 = uStack452;
                uRam000000018074ab38 = uStack448;
                uRam000000018074ab3c = uStack444;
                _DAT_18074ab40 = local_1b8;
                uRam000000018074ab44 = uStack436;
                uRam000000018074ab48 = uStack432;
                uRam000000018074ab4c = uStack428;
                DAT_18074ab50 = local_1a8;
                _DAT_18074ab54 = uStack420;
                _DAT_18074ab58 = uStack416;
                uRam000000018074ab5c = uStack412;
                _DAT_18074ab60 = local_198;
                uRam000000018074ab64 = uStack404;
                uRam000000018074ab68 = uStack400;
                uRam000000018074ab6c = uStack396;
                _DAT_18074ab70 = local_188;
                uRam000000018074ab74 = uStack388;
                uRam000000018074ab78 = uStack384;
                uRam000000018074ab7c = uStack380;
                DAT_18074ab80 = local_178;
                FUN_180043600(&DAT_18074ab90,"Waffendefinition: %s %s (Kette steht).",&DAT_18074ab20
                              ,&DAT_18074ab40);
                FUN_180002890("Waffendefinition: Kaliber nachgelesen - \"%s\" %s.",&DAT_18074ab20,
                              &DAT_18074ab40);
              }
            }
          }
LAB_1800444cc:
          if (lVar4 == CONCAT44(uRam000000018074ab1c,_DAT_18074ab18)) {
            DAT_18074ab0c = 0;
          }
          else if ((param_4 == 0) || (param_4 != DAT_18074ace8)) {
            local_168 = _DAT_18074ab10;
            uStack356 = uRam000000018074ab14;
            local_158 = _DAT_18074ab20;
            uStack340 = uRam000000018074ab24;
            uStack336 = uRam000000018074ab28;
            uStack332 = uRam000000018074ab2c;
            local_148 = _DAT_18074ab30;
            uStack324 = uRam000000018074ab34;
            uStack320 = uRam000000018074ab38;
            uStack316 = uRam000000018074ab3c;
            local_138 = _DAT_18074ab40;
            uStack308 = uRam000000018074ab44;
            uStack304 = uRam000000018074ab48;
            uStack300 = uRam000000018074ab4c;
            local_128 = DAT_18074ab50;
            uStack292 = _DAT_18074ab54;
            uStack288 = _DAT_18074ab58;
            uStack284 = uRam000000018074ab5c;
            local_118 = _DAT_18074ab60;
            uStack276 = uRam000000018074ab64;
            uStack272 = uRam000000018074ab68;
            uStack268 = uRam000000018074ab6c;
            local_108 = _DAT_18074ab70;
            uStack260 = uRam000000018074ab74;
            uStack256 = uRam000000018074ab78;
            uStack252 = uRam000000018074ab7c;
            local_f8 = DAT_18074ab80;
            uStack352 = lVar4;
            FUN_1800453b0(lVar4,&local_168);
            if ((char)local_158 == '\0') {
LAB_18004470d:
              DAT_18074ab0c = DAT_18074ab0c + 1;
              if (4 < DAT_18074ab0c) {
                DAT_18074ab0c = 0;
                _DAT_18074ab10 = _DAT_18074ab10 & 0xffffff00;
                DAT_18028d818 = 5000;
                DAT_18074ab88 = 0;
                FUN_180002890("Waffendefinition: Waffe gewechselt, aber %d Mal kein lesbarer Name an %llX - neu suchen."
                              ,5,lVar4);
              }
            }
            else {
              puVar5 = &local_158;
              do {
                if ((*(byte *)puVar5 < 0x20) || (*(byte *)puVar5 == 0x3f)) goto LAB_18004470d;
                puVar5 = (undefined4 *)((longlong)puVar5 + 1);
              } while (*(byte *)puVar5 != 0);
              _DAT_18074ab10 = local_168;
              uRam000000018074ab14 = uStack356;
              _DAT_18074ab18 = (undefined4)uStack352;
              uRam000000018074ab1c = uStack352._4_4_;
              _DAT_18074ab20 = local_158;
              uRam000000018074ab24 = uStack340;
              uRam000000018074ab28 = uStack336;
              uRam000000018074ab2c = uStack332;
              _DAT_18074ab30 = local_148;
              uRam000000018074ab34 = uStack324;
              uRam000000018074ab38 = uStack320;
              uRam000000018074ab3c = uStack316;
              _DAT_18074ab40 = local_138;
              uRam000000018074ab44 = uStack308;
              uRam000000018074ab48 = uStack304;
              uRam000000018074ab4c = uStack300;
              DAT_18074ab50 = local_128;
              _DAT_18074ab54 = uStack292;
              _DAT_18074ab58 = uStack288;
              uRam000000018074ab5c = uStack284;
              _DAT_18074ab60 = local_118;
              uRam000000018074ab64 = uStack276;
              uRam000000018074ab68 = uStack272;
              uRam000000018074ab6c = uStack268;
              _DAT_18074ab70 = local_108;
              uRam000000018074ab74 = uStack260;
              uRam000000018074ab78 = uStack256;
              uRam000000018074ab7c = uStack252;
              DAT_18074ab80 = local_f8;
              DAT_18074ab0c = 0;
              DAT_18074ab50 = (float)FUN_180043bc0(lVar4);
              _DAT_18074ac70 = _DAT_18074ab10;
              uRam000000018074ac74 = uRam000000018074ab14;
              _DAT_18074ac78 = _DAT_18074ab18;
              uRam000000018074ac7c = uRam000000018074ab1c;
              _DAT_18074ac90 = _DAT_18074ab30;
              uRam000000018074ac94 = uRam000000018074ab34;
              uRam000000018074ac98 = uRam000000018074ab38;
              uRam000000018074ac9c = uRam000000018074ab3c;
              _DAT_18074ac80 = _DAT_18074ab20;
              uRam000000018074ac84 = uRam000000018074ab24;
              uRam000000018074ac88 = uRam000000018074ab28;
              uRam000000018074ac8c = uRam000000018074ab2c;
              _DAT_18074acc0 = _DAT_18074ab60;
              uRam000000018074acc4 = uRam000000018074ab64;
              uRam000000018074acc8 = uRam000000018074ab68;
              uRam000000018074accc = uRam000000018074ab6c;
              uRam000000018074acb4 = _DAT_18074ab54;
              uRam000000018074acb8 = _DAT_18074ab58;
              uRam000000018074acbc = uRam000000018074ab5c;
              DAT_18074ace0 = DAT_18074ab80;
              _DAT_18074aca0 = _DAT_18074ab40;
              uRam000000018074aca4 = uRam000000018074ab44;
              uRam000000018074aca8 = uRam000000018074ab48;
              uRam000000018074acac = uRam000000018074ab4c;
              _DAT_18074acd0 = _DAT_18074ab70;
              uRam000000018074acd4 = uRam000000018074ab74;
              uRam000000018074acd8 = uRam000000018074ab78;
              uRam000000018074acdc = uRam000000018074ab7c;
              _DAT_18074acf0 = 0;
              _DAT_18074acb0 = DAT_18074ab50;
              DAT_18074ace8 = param_4;
              FUN_180043600(&DAT_18074ab90,"Waffendefinition: %s %s (Kette steht).",&DAT_18074ab20,
                            &DAT_18074ab40);
              local_278 = (undefined *)(double)DAT_18074ab50;
              FUN_180002890("Waffendefinition: Waffe gewechselt - %llX, Name \"%s\", Kaliber \"%s\", Feuerrate %.0f."
                            ,lVar4,&DAT_18074ab20,&DAT_18074ab40);
            }
          }
          else if (lVar4 != _DAT_18074acf0) {
            _DAT_18074acf0 = lVar4;
            FUN_180002890("Waffendefinition: Kette zeigt auf %llX, die Hand ist unveraendert - \"%s\" bleibt."
                          ,lVar4,&DAT_18074ab20);
          }
          goto LAB_18004494d;
        }
        _DAT_18074ab10 = _DAT_18074ab10 & 0xffffff00;
        DAT_18028d818 = 5000;
        DAT_18074ab88 = 0;
        FUN_180043600(&DAT_18074ab90);
        FUN_180002890();
      }
      else {
        FUN_180002890();
        _DAT_18074ab10 = _DAT_18074ab10 & 0xffffff00;
        DAT_18074ab88 = 0;
        _DAT_18074ac68 = 0;
        _DAT_18074acf0 = 0;
        DAT_18028d818 = 5000;
      }
      goto LAB_1800447a5;
    }
    if (param_2 == 0) goto LAB_18004494d;
    _DAT_18074ab10 = _DAT_18074ab10 & 0xffffff00;
    DAT_18074ab88 = 0;
    DAT_18028d818 = 5000;
LAB_180044157:
    if (((_DAT_18074ab00 == 0) && (DAT_18074ab08 != 0)) && (4999 < DVar3 - DAT_18074ab08)) {
      DAT_18028d818 = 5000;
      DAT_18074ab88 = 0;
    }
  }
  else {
    if (((cVar2 != '\0') && (DAT_18074ab58 != '\0')) &&
       (CONCAT44(uRam000000018074ab1c,_DAT_18074ab18) == param_3)) goto LAB_18004494d;
    _local_e8 = ZEXT816(0);
    local_78 = 0;
    _local_d8 = ZEXT816(0);
    _local_c8 = ZEXT816(0);
    _local_b8 = ZEXT816(0);
    _local_a8 = ZEXT816(0);
    _local_98 = ZEXT816(0);
    _local_88 = ZEXT816(0);
    cVar2 = FUN_1800451d0();
    auVar1 = _local_a8;
    if (cVar2 != '\0') {
      local_a8._0_4_ = SUB164(auVar1,0);
      local_a8._4_4_ = SUB164(auVar1,4);
      uStack160._4_4_ = SUB164(auVar1,0xc);
      DAT_18074ab50 = local_a8._0_4_;
      _DAT_18074ab54 = local_a8._4_4_;
      _DAT_18074ab58 = (uint)uStack160;
      uRam000000018074ab5c = uStack160._4_4_;
      _DAT_18074acb0 = local_a8._0_4_;
      uRam000000018074acb4 = local_a8._4_4_;
      uRam000000018074acb8 = (uint)uStack160;
      uRam000000018074acbc = uStack160._4_4_;
      _DAT_18074ab10 = local_e8._0_4_;
      uRam000000018074ab14 = local_e8._4_4_;
      _DAT_18074ab18 = uStack224;
      uRam000000018074ab1c = uStack220;
      _DAT_18074ab20 = local_d8._0_4_;
      uRam000000018074ab24 = local_d8._4_4_;
      uRam000000018074ab28 = uStack208;
      uRam000000018074ab2c = uStack204;
      _DAT_18074ab30 = local_c8._0_4_;
      uRam000000018074ab34 = local_c8._4_4_;
      uRam000000018074ab38 = uStack192;
      uRam000000018074ab3c = uStack188;
      _DAT_18074ab40 = local_b8._0_4_;
      uRam000000018074ab44 = local_b8._4_4_;
      uRam000000018074ab48 = uStack176;
      uRam000000018074ab4c = uStack172;
      _DAT_18074ab60 = local_98._0_4_;
      uRam000000018074ab64 = local_98._4_4_;
      uRam000000018074ab68 = uStack144;
      uRam000000018074ab6c = uStack140;
      _DAT_18074ab70 = local_88._0_4_;
      uRam000000018074ab74 = local_88._4_4_;
      uRam000000018074ab78 = uStack128;
      uRam000000018074ab7c = uStack124;
      DAT_18074ab80 = local_78;
      _DAT_18074ac70 = local_e8._0_4_;
      uRam000000018074ac74 = local_e8._4_4_;
      _DAT_18074ac78 = uStack224;
      uRam000000018074ac7c = uStack220;
      _DAT_18074ac80 = local_d8._0_4_;
      uRam000000018074ac84 = local_d8._4_4_;
      uRam000000018074ac88 = uStack208;
      uRam000000018074ac8c = uStack204;
      _DAT_18074ac90 = local_c8._0_4_;
      uRam000000018074ac94 = local_c8._4_4_;
      uRam000000018074ac98 = uStack192;
      uRam000000018074ac9c = uStack188;
      _DAT_18074aca0 = local_b8._0_4_;
      uRam000000018074aca4 = local_b8._4_4_;
      uRam000000018074aca8 = uStack176;
      uRam000000018074acac = uStack172;
      _DAT_18074acc0 = local_98._0_4_;
      uRam000000018074acc4 = local_98._4_4_;
      uRam000000018074acc8 = uStack144;
      uRam000000018074accc = uStack140;
      _DAT_18074acd0 = local_88._0_4_;
      uRam000000018074acd4 = local_88._4_4_;
      uRam000000018074acd8 = uStack128;
      uRam000000018074acdc = uStack124;
      DAT_18074ace0 = local_78;
      DAT_18074ab0c = 0;
      _DAT_18074ac60 = param_1;
      DAT_18074ace8 = param_4;
      FUN_180043600(&DAT_18074ab90,"Waffendefinition: %s %s (Ausruestung).",&DAT_18074ab20,
                    &DAT_18074ab40);
      local_278 = (undefined *)(double)DAT_18074ab50;
      FUN_180002890("Waffendefinition: aus der Ausruestung - %llX, Name \"%s\", Kaliber \"%s\", Feuerrate %.0f."
                    ,param_3,&DAT_18074ab20,&DAT_18074ab40);
      goto LAB_18004494d;
    }
    if (DAT_18074ab10 != '\0') {
      if ((char)_DAT_18074ab58 != '\0') goto LAB_18004494d;
      goto LAB_1800440c3;
    }
LAB_1800447a5:
    if (param_2 != 0) goto LAB_180044157;
    if (_DAT_18074ab00 != 0) {
      DAT_18074ab08 = DVar3;
    }
  }
  _DAT_18074ab00 = param_2;
  if ((DAT_18074ab88 == 0) || (-1 < (int)(DVar3 - DAT_18074ab88))) {
    DAT_18074ab88 = DAT_18028d818 + DVar3;
    bVar7 = _DAT_18074acf8 != param_1;
    if (bVar7) {
      DAT_18074acec = 0;
      _DAT_18074acf8 = param_1;
    }
    local_278 = (undefined *)0x0;
    local_1f8 = 0;
    if (bVar7) {
      local_278 = &LAB_180001610;
    }
    _local_268 = ZEXT816(0);
    uVar6 = 0x8000;
    if (param_2 != 0) {
      uVar6 = 0x20000;
    }
    _local_258 = ZEXT816(0);
    _local_248 = ZEXT816(0);
    _local_238 = ZEXT816(0);
    _local_228 = ZEXT816(0);
    _local_218 = ZEXT816(0);
    _local_208 = ZEXT816(0);
    cVar2 = FUN_180044b30(param_1,10,uVar6,local_268);
    if (cVar2 == '\0') {
      if (!bVar7) {
        DAT_18074acec = DAT_18074acec + 1;
      }
      DAT_18028d818 = DAT_18028d818 * 2;
      if (60000 < DAT_18028d818) {
        DAT_18028d818 = 60000;
      }
    }
    else if (((DAT_18074ac70 == '\0') ||
             (uStack608 == CONCAT44(uRam000000018074ac7c,_DAT_18074ac78))) ||
            ((param_4 == 0 || (param_4 != DAT_18074ace8)))) {
      if (uStack608 == _DAT_18074ac68) {
        uVar8 = (undefined4)local_1f8;
        uVar9 = (undefined4)((ulonglong)local_1f8 >> 0x20);
        _DAT_18074ac70 = local_268._0_4_;
        uRam000000018074ac74 = local_268._4_4_;
        _DAT_18074ac78 = (undefined4)uStack608;
        uRam000000018074ac7c = uStack608._4_4_;
        _DAT_18074ac80 = local_258._0_4_;
        uRam000000018074ac84 = local_258._4_4_;
        uRam000000018074ac88 = uStack592;
        uRam000000018074ac8c = uStack588;
        _DAT_18074ac90 = local_248._0_4_;
        uRam000000018074ac94 = local_248._4_4_;
        uRam000000018074ac98 = uStack576;
        uRam000000018074ac9c = uStack572;
        _DAT_18074aca0 = local_238._0_4_;
        uRam000000018074aca4 = local_238._4_4_;
        uRam000000018074aca8 = uStack560;
        uRam000000018074acac = uStack556;
        _DAT_18074acb0 = local_228._0_4_;
        uRam000000018074acb4 = local_228._4_4_;
        uRam000000018074acb8 = uStack544;
        uRam000000018074acbc = uStack540;
        _DAT_18074acc0 = local_218._0_4_;
        uRam000000018074acc4 = local_218._4_4_;
        uRam000000018074acc8 = uStack528;
        uRam000000018074accc = uStack524;
        _DAT_18074acd0 = local_208._0_4_;
        uRam000000018074acd4 = local_208._4_4_;
        uRam000000018074acd8 = uStack512;
        uRam000000018074acdc = uStack508;
        DAT_18074ace0 = local_1f8;
        _DAT_18074ac68 = 0;
        DAT_18074ace8 = param_4;
        if (!bVar7) {
          local_278 = (undefined *)(double)local_228._0_4_;
          local_270 = DAT_18074acec;
          FUN_180002890("Waffendefinition: %llX - Name \"%s\", Kaliber \"%s\", Feuerrate %.0f (nach %d stillen Anlaeufen)."
                        ,uStack608,local_258,local_238);
          uVar8 = (undefined4)local_1f8;
          uVar9 = (undefined4)((ulonglong)local_1f8 >> 0x20);
        }
        DAT_18074acec = 0;
        DAT_18074ab80 = CONCAT44(uVar9,uVar8);
        DAT_18028d818 = 5000;
        _DAT_18074ab10 = local_268._0_4_;
        uRam000000018074ab14 = local_268._4_4_;
        _DAT_18074ab18 = (undefined4)uStack608;
        uRam000000018074ab1c = uStack608._4_4_;
        _DAT_18074ab20 = local_258._0_4_;
        uRam000000018074ab24 = local_258._4_4_;
        uRam000000018074ab28 = uStack592;
        uRam000000018074ab2c = uStack588;
        _DAT_18074ab30 = local_248._0_4_;
        uRam000000018074ab34 = local_248._4_4_;
        uRam000000018074ab38 = uStack576;
        uRam000000018074ab3c = uStack572;
        _DAT_18074ab40 = local_238._0_4_;
        uRam000000018074ab44 = local_238._4_4_;
        uRam000000018074ab48 = uStack560;
        uRam000000018074ab4c = uStack556;
        DAT_18074ab50 = local_228._0_4_;
        _DAT_18074ab54 = local_228._4_4_;
        _DAT_18074ab58 = uStack544;
        uRam000000018074ab5c = uStack540;
        _DAT_18074ab60 = local_218._0_4_;
        uRam000000018074ab64 = local_218._4_4_;
        uRam000000018074ab68 = uStack528;
        uRam000000018074ab6c = uStack524;
        _DAT_18074ab70 = local_208._0_4_;
        uRam000000018074ab74 = local_208._4_4_;
        uRam000000018074ab78 = uStack512;
        uRam000000018074ab7c = uStack508;
        _DAT_18074ac60 = param_1;
      }
      else {
        _DAT_18074ac68 = uStack608;
        FUN_180002890("Waffendefinition: Kandidat %llX \"%s\" %s - wird beim naechsten Anlauf bestaetigt."
                      ,uStack608,local_258,local_238);
        DAT_18028d818 = 5000;
      }
    }
    else {
      _DAT_18074ab10 = _DAT_18074ac70;
      uRam000000018074ab14 = uRam000000018074ac74;
      _DAT_18074ab18 = _DAT_18074ac78;
      uRam000000018074ab1c = uRam000000018074ac7c;
      _DAT_18074ab20 = _DAT_18074ac80;
      uRam000000018074ab24 = uRam000000018074ac84;
      uRam000000018074ab28 = uRam000000018074ac88;
      uRam000000018074ab2c = uRam000000018074ac8c;
      _DAT_18074ab30 = _DAT_18074ac90;
      uRam000000018074ab34 = uRam000000018074ac94;
      uRam000000018074ab38 = uRam000000018074ac98;
      uRam000000018074ab3c = uRam000000018074ac9c;
      DAT_18074ab50 = _DAT_18074acb0;
      uRam000000018074ab5c = uRam000000018074acbc;
      _DAT_18074ab40 = _DAT_18074aca0;
      uRam000000018074ab44 = uRam000000018074aca4;
      uRam000000018074ab48 = uRam000000018074aca8;
      uRam000000018074ab4c = uRam000000018074acac;
      _DAT_18074ab60 = _DAT_18074acc0;
      uRam000000018074ab64 = uRam000000018074acc4;
      uRam000000018074ab68 = uRam000000018074acc8;
      uRam000000018074ab6c = uRam000000018074accc;
      _DAT_18074ab70 = _DAT_18074acd0;
      uRam000000018074ab74 = uRam000000018074acd4;
      uRam000000018074ab78 = uRam000000018074acd8;
      uRam000000018074ab7c = uRam000000018074acdc;
      DAT_18074ab80 = DAT_18074ace0;
      DAT_18074ab58 = (char)uRam000000018074acb8;
      _DAT_18074ab58 = CONCAT11(1,DAT_18074ab58);
      _DAT_18074ab58 = uRam000000018074acb8 & 0xffff0000 | (uint)_DAT_18074ab58;
      _DAT_18074ab54 = 0;
      _DAT_18074ac68 = 0;
      FUN_180043600(&DAT_18074ab90,"Waffendefinition: %s %s (festgehalten, Hand unveraendert).",
                    &DAT_18074ab20,&DAT_18074ab40);
      FUN_180002890("Waffendefinition: Suche fand \"%s\" %s, die Hand ist aber unveraendert - \"%s\" bleibt."
                    ,local_258,local_238,&DAT_18074ab20);
    }
  }
LAB_18004494d:
  FUN_180143200(local_68 ^ (ulonglong)auStack664);
  return;
}

