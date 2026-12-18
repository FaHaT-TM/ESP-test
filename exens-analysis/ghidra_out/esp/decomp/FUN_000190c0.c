// FUN_1800190c0  entry=000190c0 size=4003  (reached from rva 000190c0)


/* WARNING: Could not reconcile some variable overlaps */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800190c0(void)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  HANDLE pvVar4;
  char cVar5;
  BOOL BVar6;
  DWORD DVar7;
  uint uVar8;
  HANDLE pvVar9;
  ULONGLONG UVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  LPVOID pvVar14;
  LPVOID pvVar15;
  ULONGLONG UVar16;
  undefined8 uVar17;
  LPVOID pvVar18;
  ulonglong uVar19;
  LPVOID pvVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  LPCVOID pvVar24;
  LPCVOID lpBuffer;
  undefined4 uVar25;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined auStackY1688 [32];
  char local_648;
  char local_647;
  DWORD local_644;
  LPVOID local_640;
  uint local_638;
  uint local_634;
  uint local_630 [2];
  LPVOID local_628;
  ulonglong local_620;
  longlong local_618;
  int local_610;
  longlong local_608;
  LPCVOID local_600;
  FILE *local_5f8;
  ULONGLONG local_5f0;
  HANDLE local_5e8;
  ulonglong local_5e0;
  ULONGLONG local_5d8;
  undefined local_5c8 [16];
  undefined local_5b8 [16];
  undefined local_5a8 [16];
  undefined local_598 [16];
  ULONGLONG local_588;
  ulonglong local_580;
  LPCVOID local_578;
  undefined4 local_568;
  undefined4 uStack1380;
  undefined4 uStack1376;
  undefined4 uStack1372;
  undefined4 local_558;
  undefined4 uStack1364;
  undefined4 uStack1360;
  undefined4 uStack1356;
  undefined4 local_548;
  undefined4 uStack1348;
  undefined4 uStack1344;
  undefined4 uStack1340;
  undefined4 local_538;
  undefined4 uStack1332;
  undefined4 uStack1328;
  undefined4 uStack1324;
  undefined4 local_528;
  undefined4 uStack1316;
  undefined4 uStack1312;
  undefined4 uStack1308;
  undefined4 local_518;
  undefined4 uStack1300;
  undefined4 uStack1296;
  undefined4 uStack1292;
  undefined4 local_508;
  undefined4 uStack1284;
  undefined4 uStack1280;
  undefined4 uStack1276;
  undefined4 local_4f8;
  undefined4 uStack1268;
  undefined4 uStack1264;
  undefined4 uStack1260;
  undefined4 local_4e8;
  undefined4 uStack1252;
  undefined4 uStack1248;
  undefined4 uStack1244;
  undefined8 local_4d8;
  _SYSTEMTIME local_4c8;
  CHAR local_4b8;
  undefined4 local_4b7;
  undefined2 local_4b3;
  undefined local_4b1;
  CHAR local_4a8 [272];
  byte local_398 [159];
  char acStack761 [273];
  CHAR local_1e8 [272];
  ulonglong local_d8;
  
  local_d8 = DAT_18028ec00 ^ (ulonglong)auStackY1688;
  pvVar9 = GetCurrentThread();
  local_5e8 = (HANDLE)0xffffffffffffffff;
  SetThreadPriority(pvVar9,-1);
  iVar22 = 0;
  if ((DAT_1802909d8 != '\0') && (cVar5 = FUN_18001b480(120000), iVar21 = iVar22, cVar5 != '\0')) {
    do {
      cVar5 = FUN_18001b470();
      if ((cVar5 == '\0') || (cVar5 = FUN_18001afa0(), cVar5 != '\0')) break;
      Sleep(10);
      iVar21 = iVar21 + 1;
    } while (iVar21 < 500);
    Sleep(0x96);
  }
  UVar10 = GetTickCount64();
  DAT_180362898 = 0;
  DAT_180362894 = '\0';
  local_5f0 = UVar10;
  local_647 = FUN_18001b470();
  DAT_180362895 = local_647;
  puVar11 = (undefined4 *)FUN_1800758e0(local_398);
  local_568 = *puVar11;
  uStack1380 = puVar11[1];
  uStack1376 = puVar11[2];
  uStack1372 = puVar11[3];
  local_558 = puVar11[4];
  uStack1364 = puVar11[5];
  uStack1360 = puVar11[6];
  uStack1356 = puVar11[7];
  local_548 = puVar11[8];
  uStack1348 = puVar11[9];
  uStack1344 = puVar11[10];
  uStack1340 = puVar11[0xb];
  local_538 = puVar11[0xc];
  uStack1332 = puVar11[0xd];
  uStack1328 = puVar11[0xe];
  uStack1324 = puVar11[0xf];
  local_528 = puVar11[0x10];
  uStack1316 = puVar11[0x11];
  uStack1312 = puVar11[0x12];
  uStack1308 = puVar11[0x13];
  local_518 = puVar11[0x14];
  uStack1300 = puVar11[0x15];
  uStack1296 = puVar11[0x16];
  uStack1292 = puVar11[0x17];
  local_508 = puVar11[0x18];
  uStack1284 = puVar11[0x19];
  uStack1280 = puVar11[0x1a];
  uStack1276 = puVar11[0x1b];
  local_4f8 = puVar11[0x1c];
  uStack1268 = puVar11[0x1d];
  uStack1264 = puVar11[0x1e];
  uStack1260 = puVar11[0x1f];
  local_4e8 = puVar11[0x20];
  uStack1252 = puVar11[0x21];
  uStack1248 = puVar11[0x22];
  uStack1244 = puVar11[0x23];
  local_4d8 = *(undefined8 *)(puVar11 + 0x24);
  DAT_180362896 = '\0';
  do {
    if (DAT_180362896 != '\0') break;
    DAT_180362896 = FUN_1800657f0(&DAT_180362b30);
    if (DAT_180362896 == '\0') {
      Sleep(5);
    }
    iVar22 = iVar22 + 1;
  } while (iVar22 < 5);
  Beep(400,0xfa);
  local_4c8 = (_SYSTEMTIME)ZEXT816(0);
  GetLocalTime(&local_4c8);
  pcVar23 = "D:\\stalcraft_dumps";
  BVar6 = CreateDirectoryA("D:\\stalcraft_dumps",(LPSECURITY_ATTRIBUTES)0x0);
  if ((BVar6 == 0) && (DVar7 = GetLastError(), DVar7 != 0xb7)) {
    GetLastError();
    uVar12 = FUN_1800028f0("dumps");
    FUN_180002000(acStack761 + 1,0x104,&DAT_18017ac88,uVar12);
    lVar13 = FUN_1801747d0(acStack761 + 1);
    if ((lVar13 != 0) && (acStack761[lVar13] == '\\')) {
      if (0x103 < lVar13 - 1U) {
        FUN_1801435e0();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      acStack761[lVar13] = '\0';
    }
    pcVar23 = acStack761 + 1;
    FUN_180002890();
  }
  FUN_180002000(local_4a8,0x104,"%s\\dump_%04d-%02d-%02d_%02d%02d%02d",pcVar23);
  BVar6 = CreateDirectoryA(local_4a8,(LPSECURITY_ATTRIBUTES)0x0);
  if ((BVar6 == 0) && (DVar7 = GetLastError(), DVar7 != 0xb7)) {
    DVar7 = GetLastError();
    FUN_18001a700("Ordner %s nicht anlegbar (Fehler %lu).",local_4a8,DVar7);
    FUN_18001b450();
  }
  else {
    pvVar14 = VirtualAlloc((LPVOID)0x0,0x380000,0x3000,4);
    local_640 = pvVar14;
    pvVar15 = VirtualAlloc((LPVOID)0x0,0x2000000,0x3000,4);
    uVar29 = (undefined4)DAT_1801e7770;
    uVar32 = (undefined4)((ulonglong)DAT_1801e7770 >> 0x20);
    uVar41 = (undefined4)DAT_1801e9ff0;
    uVar42 = (undefined4)((ulonglong)DAT_1801e9ff0 >> 0x20);
    uVar35 = 0;
    uVar36 = 0;
    local_5c8 = ZEXT816(0);
    local_5b8 = ZEXT816(0);
    local_5a8 = ZEXT816(0);
    local_598 = ZEXT816(0);
    local_628 = pvVar15;
    if ((pvVar14 == (LPVOID)0x0) || (pvVar15 == (LPVOID)0x0)) {
      FUN_18001a700("kein Speicher fuer die Puffer.");
      local_648 = local_598[8];
    }
    else {
      local_5e0 = 0;
      local_644 = 0;
      iVar22 = FUN_18001a480(pvVar14,0x10000,&local_5e0,&local_644);
      if ((longlong)local_5e0 < 0) {
        dVar3 = (double)(local_5e0 >> 1 | (ulonglong)((uint)local_5e0 & 1));
        dVar3 = dVar3 + dVar3;
        uVar28 = SUB84(dVar3,0);
        uVar31 = (undefined4)((ulonglong)dVar3 >> 0x20);
      }
      else {
        uVar28 = SUB84((double)local_5e0,0);
        uVar31 = (undefined4)((ulonglong)(double)local_5e0 >> 0x20);
      }
      dVar3 = (double)CONCAT44(uVar31,uVar28) * (double)CONCAT44(uVar42,uVar41);
      uVar37 = SUB84(dVar3,0);
      uVar38 = (undefined4)((ulonglong)dVar3 >> 0x20);
      local_610 = iVar22;
      FUN_180002890("Abzug: %d Bereiche, %.2f GB, nach %s.",iVar22,dVar3,local_4a8);
      if (0 < (int)local_644) {
        FUN_180002890("Abzug: Bereichstabelle voll (%d) - %d weitere lesbare Bereiche am oberen Ende fehlen im Abzug."
                      ,0x10000);
      }
      FUN_18001a8b0("laeuft: %d Bereiche, %.2f GB werden geschrieben ...",iVar22,
                    CONCAT44(uVar38,uVar37));
      FUN_180002000(local_1e8,0x104,"%s\\speicher.bin",local_4a8);
      local_4b8 = '\0';
      local_4b7 = 0;
      local_4b3 = 0;
      local_4b1 = 0;
      FUN_180002000(&local_4b8,8,"%.2s\\",pcVar23);
      local_638 = 0;
      local_644 = 0;
      local_634 = 0;
      local_630[0] = 0;
      BVar6 = GetDiskFreeSpaceA(&local_4b8,&local_638,&local_644,&local_634,local_630);
      if (((BVar6 == 0) || (local_644 == 0)) || ((int)(0x1000 % (ulonglong)local_644) != 0)) {
        DAT_180362894 = '\0';
      }
      else {
        DAT_180362894 = '\x01';
      }
      DVar7 = 0xa8000080;
      if (DAT_180362894 == '\0') {
        DVar7 = 0x8000080;
      }
      pvVar9 = CreateFileA(local_1e8,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,DVar7,(HANDLE)0x0);
      pvVar4 = pvVar9;
      if ((pvVar9 == (HANDLE)0xffffffffffffffff) &&
         (pvVar9 = (HANDLE)0xffffffffffffffff, pvVar4 = local_5e8, DAT_180362894 != '\0')) {
        DVar7 = GetLastError();
        FUN_180002890("Abzug: ohne Dateipuffer nicht zu oeffnen (Fehler %lu) - gepuffert weiter.",
                      DVar7);
        DAT_180362894 = '\0';
        pvVar9 = CreateFileA(local_1e8,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,
                             (HANDLE)0x0);
        pvVar4 = pvVar9;
      }
      local_5e8 = pvVar4;
      FUN_180002000(local_1e8,0x104,"%s\\speicher.idx");
      local_5c8._8_8_ = (FILE *)FUN_180150424(local_1e8,&DAT_1801e62a8);
      local_5f8 = local_5c8._8_8_;
      if ((pvVar9 == (HANDLE)0xffffffffffffffff) || (local_5c8._8_8_ == (FILE *)0x0)) {
        DVar7 = GetLastError();
        FUN_18001a700("%s nicht schreibbar (Fehler %lu).",local_1e8,DVar7);
        local_648 = local_598[8];
        if (pvVar9 != (HANDLE)0xffffffffffffffff) {
          CloseHandle(local_5e8);
        }
      }
      else {
        FUN_1800075c0(local_5c8._8_8_,"# Adresse Versatz Laenge Herkunft\n");
        local_630[0] = 0;
        local_648 = local_598[8];
        local_5d8 = UVar10;
        local_588 = UVar10;
        if (0 < local_610) {
          uVar39 = (undefined4)DAT_1801e7758;
          uVar40 = (undefined4)((ulonglong)DAT_1801e7758 >> 0x20);
          local_644 = local_598._12_4_;
          local_618 = local_598._0_8_;
          local_620 = local_5a8._0_8_;
          local_600 = local_5b8._8_8_;
          iVar22 = local_610;
          do {
            local_5a8._0_8_ = local_620;
            local_598._12_4_ = local_644;
            if (local_598[8] != '\0') break;
            local_608 = (ulonglong)local_630[0] * 0x38;
            uVar19 = *(ulonglong *)((longlong)local_640 + local_608 + 8);
            if (uVar19 != 0) {
              local_580 = 0;
              do {
                iVar22 = local_610;
                if (local_598[8] != '\0') break;
                pvVar14 = (LPVOID)0x2000000;
                if ((LPVOID)(uVar19 - local_580) < (LPVOID)0x2000000) {
                  pvVar14 = (LPVOID)(uVar19 - local_580);
                }
                pvVar24 = (LPCVOID)(*(longlong *)((longlong)local_640 + local_608) + local_580);
                local_578 = pvVar24;
                if (local_647 == '\0') {
                  local_647 = '\0';
LAB_1800197e1:
                  cVar5 = FUN_18001a6e0(pvVar24,local_628,pvVar14);
                }
                else {
                  cVar5 = FUN_18001b470();
                  if (cVar5 == '\0') {
                    DAT_180362895 = cVar5;
                    FUN_180002890("Abzug: das Standbild ist weg - ab hier ueber die Zwischenkopie.")
                    ;
                    local_647 = '\0';
                  }
                  if (local_647 == '\0') goto LAB_1800197e1;
                  cVar5 = FUN_18001aa60(pvVar24,pvVar14);
                }
                if (cVar5 == '\0') {
                  pvVar15 = (LPVOID)0x0;
                  if (pvVar14 != (LPVOID)0x0) {
                    do {
                      if (local_648 != '\0') break;
                      uVar19 = 0x10000;
                      if ((ulonglong)((longlong)pvVar14 - (longlong)pvVar15) < 0x10000) {
                        uVar19 = (longlong)pvVar14 - (longlong)pvVar15;
                      }
                      pvVar24 = (LPCVOID)((longlong)local_578 + (longlong)pvVar15);
                      if (local_647 == '\0') {
                        cVar5 = FUN_18001a6e0(pvVar24,(longlong)local_628 + (longlong)pvVar15,uVar19
                                             );
                        pvVar18 = pvVar15;
                        pvVar20 = local_628;
                      }
                      else {
                        cVar5 = FUN_18001aa60(pvVar24,uVar19);
                        pvVar18 = local_628;
                        pvVar20 = pvVar15;
                      }
                      if (cVar5 == '\0') {
                        DAT_180362898 = DAT_180362898 + uVar19;
                        if (local_5a8._8_8_ != 0) {
                          FUN_1800075c0(local_5f8,"%016llX %016llX %08llX %s\n",local_600);
                          local_5a8._8_8_ = 0;
                        }
                      }
                      else {
                        lpBuffer = pvVar24;
                        if (local_647 == '\0') {
                          lpBuffer = (LPCVOID)((longlong)pvVar18 + (longlong)pvVar20);
                        }
                        if (local_5a8._8_8_ == 0) {
LAB_1800199a6:
                          local_618 = (longlong)local_640 + local_608 + 0x10;
                          local_620 = local_5b8._0_8_;
                          local_600 = pvVar24;
                        }
                        else if ((((LPCVOID)(local_5a8._8_8_ + (longlong)local_600) != pvVar24) ||
                                 (local_618 != (longlong)local_640 + local_608 + 0x10)) ||
                                (0x2000000 < local_5a8._8_8_ + uVar19)) {
                          FUN_1800075c0(local_5f8,"%016llX %016llX %08llX %s\n",local_600,local_620)
                          ;
                          local_5a8._8_8_ = 0;
                          goto LAB_1800199a6;
                        }
                        local_634 = 0;
                        BVar6 = WriteFile(local_5e8,lpBuffer,(DWORD)uVar19,&local_634,
                                          (LPOVERLAPPED)0x0);
                        if (BVar6 == 0) {
                          local_644 = GetLastError();
                          local_648 = '\x01';
                          local_598._0_8_ = local_618;
                        }
                        else {
                          local_598._0_8_ = local_618;
                          if (local_634 == uVar19) {
                            local_5b8._0_8_ = local_5b8._0_8_ + uVar19;
                            local_5a8._8_8_ = local_5a8._8_8_ + uVar19;
                          }
                          else {
                            local_644 = 0;
                            local_648 = '\x01';
                          }
                        }
                      }
                      pvVar15 = (LPVOID)((longlong)pvVar15 + 0x10000);
                    } while (pvVar15 < pvVar14);
                  }
                }
                else {
                  if (local_5a8._8_8_ == 0) {
LAB_18001984e:
                    local_598._0_8_ = (longlong)local_640 + local_608 + 0x10;
                    local_620 = local_5b8._0_8_;
                    local_618 = local_598._0_8_;
                    local_600 = pvVar24;
                  }
                  else if ((((LPCVOID)(local_5a8._8_8_ + (longlong)local_5b8._8_8_) != pvVar24) ||
                           (local_598._0_8_ != (longlong)local_640 + local_608 + 0x10)) ||
                          (0x2000000 < (ulonglong)(local_5a8._8_8_ + (longlong)pvVar14))) {
                    FUN_1800075c0(local_5f8,"%016llX %016llX %08llX %s\n",local_5b8._8_8_,local_620)
                    ;
                    local_5a8._8_8_ = 0;
                    goto LAB_18001984e;
                  }
                  local_638 = 0;
                  pvVar15 = local_628;
                  if (local_647 != '\0') {
                    pvVar15 = pvVar24;
                  }
                  BVar6 = WriteFile(local_5e8,pvVar15,(DWORD)pvVar14,&local_638,(LPOVERLAPPED)0x0);
                  if (BVar6 == 0) {
                    local_644 = GetLastError();
                    local_648 = '\x01';
                  }
                  else if ((LPVOID)(ulonglong)local_638 == pvVar14) {
                    local_5b8._0_8_ = local_5b8._0_8_ + (longlong)pvVar14;
                    local_5a8._8_8_ = local_5a8._8_8_ + (longlong)pvVar14;
                  }
                  else {
                    local_644 = 0;
                    local_648 = '\x01';
                  }
                }
                UVar16 = GetTickCount64();
                UVar10 = local_5d8;
                if ((0xf9 < UVar16 - local_588) || (2999 < UVar16 - local_5d8)) {
                  uVar19 = UVar16 - local_5f0;
                  if ((longlong)uVar19 < 0) {
                    dVar3 = (double)(uVar19 >> 1 | (ulonglong)((uint)uVar19 & 1));
                    dVar3 = dVar3 + dVar3;
                    uVar25 = SUB84(dVar3,0);
                    uVar26 = (undefined4)((ulonglong)dVar3 >> 0x20);
                  }
                  else {
                    uVar25 = SUB84((double)uVar19,0);
                    uVar26 = (undefined4)((ulonglong)(double)uVar19 >> 0x20);
                  }
                  if ((longlong)local_5b8._0_8_ < 0) {
                    dVar3 = (double)(local_5b8._0_8_ >> 1 | (ulonglong)((uint)local_5b8._0_8_ & 1));
                    dVar3 = dVar3 + dVar3;
                    uVar27 = SUB84(dVar3,0);
                    uVar30 = (undefined4)((ulonglong)dVar3 >> 0x20);
                  }
                  else {
                    uVar27 = SUB84((double)local_5b8._0_8_,0);
                    uVar30 = (undefined4)((ulonglong)(double)local_5b8._0_8_ >> 0x20);
                  }
                  uVar33 = uVar35;
                  uVar34 = uVar36;
                  if (local_5e0 != 0) {
                    dVar3 = (double)CONCAT44(uVar30,uVar27) / (double)CONCAT44(uVar31,uVar28);
                    uVar33 = SUB84(dVar3,0);
                    uVar34 = (int)((ulonglong)dVar3 >> 0x20);
                  }
                  dVar3 = (double)CONCAT44(uVar30,uVar27) * (double)CONCAT44(uVar42,uVar41);
                  uVar27 = SUB84(dVar3,0);
                  uVar30 = (undefined4)((ulonglong)dVar3 >> 0x20);
                  dVar2 = (double)CONCAT44(uVar34,uVar33) * (double)CONCAT44(uVar40,uVar39);
                  uVar33 = SUB84(dVar2,0);
                  uVar34 = (undefined4)((ulonglong)dVar2 >> 0x20);
                  uVar25 = FUN_18001a8b0(SUB84((double)CONCAT44(uVar26,uVar25) /
                                               (double)CONCAT44(uVar32,uVar29),0),uVar27,
                                         "laeuft: %.2f von %.2f GB (%.0f %%), %.0f MB/s, noch ~%.0f s"
                                         ,dVar3,CONCAT44(uVar38,uVar37));
                  local_588 = UVar16;
                  if (2999 < UVar16 - UVar10) {
                    FUN_180002890(uVar25,uVar33,uVar27,
                                  "Abzug: %.1f %%, %.2f GB, %.0f MB/s, noch ~%.0f s.",
                                  CONCAT44(uVar34,uVar33),CONCAT44(uVar30,uVar27));
                    local_5d8 = UVar16;
                  }
                }
                local_580 = local_580 + 0x2000000;
                uVar19 = *(ulonglong *)((longlong)local_640 + local_608 + 8);
                local_5b8._8_8_ = local_600;
                iVar22 = local_610;
                local_598[8] = local_648;
              } while (local_580 < uVar19);
            }
            local_630[0] = local_630[0] + 1;
            local_5a8._0_8_ = local_620;
            local_598._12_4_ = local_644;
          } while ((int)local_630[0] < iVar22);
        }
        local_5c8._8_8_ = local_5f8;
        if (local_5a8._8_8_ != 0) {
          FUN_1800075c0(local_5f8,"%016llX %016llX %08llX %s\n",local_5b8._8_8_,local_5a8._0_8_);
        }
        if (local_598[8] == '\0') {
          iVar22 = fflush(local_5c8._8_8_);
          if ((iVar22 != 0) || (iVar22 = ferror(local_5c8._8_8_), iVar22 != 0)) {
            local_648 = '\x01';
            FUN_18001a700("speicher.idx in %s unvollstaendig geschrieben.",local_4a8);
          }
        }
        else if (local_598._12_4_ == 0) {
          FUN_18001a700("Schreiben nach %s abgebrochen - WriteFile schrieb weniger als angefordert, ohne Fehlercode."
                        ,local_4a8);
        }
        else {
          uVar8 = FormatMessageA(0x1200,(LPCVOID)0x0,local_598._12_4_,0x409,(LPSTR)local_398,0xa0,
                                 (va_list *)0x0);
          if ((uVar8 == 0) &&
             (uVar8 = FormatMessageA(0x1200,(LPCVOID)0x0,local_598._12_4_,0,(LPSTR)local_398,0xa0,
                                     (va_list *)0x0), uVar8 == 0)) {
            uVar12 = FUN_1800636c0("kein Fehlertext");
            FUN_180002000(local_398,0xa0,&DAT_18017ac88,uVar12);
          }
          else {
            uVar19 = (ulonglong)uVar8;
            do {
              uVar8 = (int)uVar19 - 1;
              uVar19 = (ulonglong)uVar8;
              if ((0x2e < local_398[uVar19]) ||
                 ((0x400100002400U >> ((longlong)(char)local_398[uVar19] & 0x3fU) & 1) == 0)) break;
              local_398[uVar19] = 0;
            } while (uVar8 != 0);
          }
          FUN_18001a700("Schreiben nach %s abgebrochen (Fehler %lu: %s).",local_4a8,local_598._12_4_
                        ,local_398);
        }
        UVar10 = local_5f0;
        pvVar15 = local_628;
        pvVar14 = local_640;
        CloseHandle(local_5e8);
      }
    }
    if (local_5c8._8_8_ != (FILE *)0x0) {
      FUN_18014fccc(local_5c8._8_8_);
    }
    if (pvVar15 != (LPVOID)0x0) {
      VirtualFree(pvVar15,0,0x8000);
    }
    if (pvVar14 != (LPVOID)0x0) {
      VirtualFree(pvVar14,0,0x8000);
    }
    FUN_18001b450();
    if ((local_648 == '\0') && (local_5b8._0_8_ != 0)) {
      FUN_18001a070(local_4a8,&local_568);
      UVar16 = GetTickCount64();
      uVar19 = UVar16 - UVar10;
      if ((longlong)uVar19 < 0) {
        dVar3 = (double)(uVar19 >> 1 | (ulonglong)((uint)uVar19 & 1));
        dVar3 = dVar3 + dVar3;
        uVar28 = SUB84(dVar3,0);
        uVar31 = (undefined4)((ulonglong)dVar3 >> 0x20);
      }
      else {
        uVar28 = SUB84((double)uVar19,0);
        uVar31 = (undefined4)((ulonglong)(double)uVar19 >> 0x20);
      }
      dVar3 = (double)CONCAT44(uVar31,uVar28) / (double)CONCAT44(uVar32,uVar29);
      uVar29 = SUB84(dVar3,0);
      uVar32 = (undefined4)((ulonglong)dVar3 >> 0x20);
      if ((longlong)local_5b8._0_8_ < 0) {
        dVar2 = (double)(local_5b8._0_8_ >> 1 | (ulonglong)((uint)local_5b8._0_8_ & 1));
        dVar2 = dVar2 + dVar2;
        uVar28 = SUB84(dVar2,0);
        uVar31 = (undefined4)((ulonglong)dVar2 >> 0x20);
      }
      else {
        uVar28 = SUB84((double)local_5b8._0_8_,0);
        uVar31 = (undefined4)((ulonglong)(double)local_5b8._0_8_ >> 0x20);
      }
      if ((double)CONCAT44(uVar36,uVar35) <= dVar3 && dVar3 != (double)CONCAT44(uVar36,uVar35)) {
        dVar2 = ((double)CONCAT44(uVar31,uVar28) / dVar3) * _DAT_1801e9ff8;
        uVar35 = SUB84(dVar2,0);
        uVar36 = (undefined4)((ulonglong)dVar2 >> 0x20);
      }
      dVar2 = (double)CONCAT44(uVar31,uVar28) * (double)CONCAT44(uVar42,uVar41);
      uVar28 = SUB84(dVar2,0);
      uVar31 = (undefined4)((ulonglong)dVar2 >> 0x20);
      FUN_180002890(extraout_XMM0_Da,uVar28,uVar29,
                    "Abzug fertig: %.2f GB in %.0f s (%.0f MB/s) -> %s",dVar2,dVar3,
                    CONCAT44(uVar36,uVar35));
      pcVar23 = "durchgehend unmittelbar gelesen";
      if (DAT_180362895 == '\0') {
        pcVar23 = "ueber den Zwischenpuffer (kein oder abgelaufenes Standbild)";
      }
      uVar12 = FUN_1800636c0(pcVar23);
      pcVar23 = "ohne Dateipuffer";
      if (DAT_180362894 == '\0') {
        pcVar23 = "gepuffert";
      }
      uVar17 = FUN_1800636c0(pcVar23);
      if ((longlong)DAT_180362898 < 0) {
        dVar3 = (double)(DAT_180362898 >> 1 | (ulonglong)((uint)DAT_180362898 & 1));
        dVar3 = dVar3 + dVar3;
        uVar35 = SUB84(dVar3,0);
        uVar36 = (undefined4)((ulonglong)dVar3 >> 0x20);
      }
      else {
        uVar35 = SUB84((double)DAT_180362898,0);
        uVar36 = (undefined4)((ulonglong)(double)DAT_180362898 >> 0x20);
      }
      uVar35 = FUN_180002890("Abzug: %.2f GB unlesbar uebersprungen; Datei %s geschrieben, Speicher %s."
                             ,(double)CONCAT44(uVar36,uVar35) * (double)CONCAT44(uVar42,uVar41),
                             uVar17,uVar12);
      FUN_18001a8b0(uVar35,uVar28,uVar29,"fertig: %.2f GB in %.0f s -> %s",CONCAT44(uVar31,uVar28),
                    CONCAT44(uVar32,uVar29),local_4a8);
      Beep(0x294,0x8c);
      Beep(0x370,0x8c);
      Beep(0x49c,0x8c);
    }
  }
  DAT_180362890 = 0;
  FUN_180143200(local_d8 ^ (ulonglong)auStackY1688);
  return;
}

