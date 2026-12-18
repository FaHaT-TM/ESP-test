// FUN_1800ae1e0  entry=000ae1e0 size=2048  (reached from rva 000ae6fa)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800ae1e0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  HANDLE pvVar8;
  ULONGLONG UVar9;
  ULONGLONG UVar10;
  ULONGLONG UVar11;
  ulonglong uVar12;
  LPVOID pvVar13;
  char *pcVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar20;
  int iVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  char cVar24;
  undefined extraout_XMM0 [16];
  undefined4 uVar25;
  undefined4 in_XMM6_Da;
  undefined4 in_XMM6_Db;
  undefined4 in_XMM6_Dc;
  undefined4 in_XMM6_Dd;
  ulonglong uStackX8;
  undefined8 auStackX16 [2];
  ulonglong uStackX32;
  undefined8 uStack72;
  ulonglong uVar19;
  
  uStack72 = 0x1800ae1f7;
  lVar7 = FUN_180143670();
  lVar7 = -lVar7;
  *(undefined (*) [16])(&stack0x00001150 + lVar7) =
       CONCAT412(in_XMM6_Dd,CONCAT48(in_XMM6_Dc,CONCAT44(in_XMM6_Db,in_XMM6_Da)));
  *(ulonglong *)(&stack0x00001148 + lVar7) =
       DAT_18028ec00 ^ (ulonglong)(&stack0xffffffffffffffc0 + lVar7);
  *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae224;
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_182a56850);
  uVar12 = 0;
  if (DAT_1829567f0 == (LPVOID)0x0) {
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae285;
    DAT_1829567f0 = VirtualAlloc((LPVOID)0x0,0x271000,0x3000,4);
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae2a5;
    _DAT_182956800 = VirtualAlloc((LPVOID)0x0,6400000,0x3000,4);
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae2c5;
    DAT_182956810 = VirtualAlloc((LPVOID)0x0,0xc00000,0x3000,4);
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae2e5;
    DAT_182a56838 = VirtualAlloc((LPVOID)0x0,160000,0x3000,4);
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae305;
    DAT_182a56840 = VirtualAlloc((LPVOID)0x0,160000,0x3000,4);
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae325;
    DAT_182a56848 = VirtualAlloc((LPVOID)0x0,160000,0x3000,4);
    if ((((DAT_1829567f0 != (LPVOID)0x0) && (_DAT_182956800 != (LPVOID)0x0)) &&
        (DAT_182956810 != (LPVOID)0x0)) &&
       (((DAT_182a56838 != (LPVOID)0x0 && (DAT_182a56840 != (LPVOID)0x0)) &&
        (DAT_182a56848 != (LPVOID)0x0)))) {
      *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae37b;
      cVar24 = FUN_1800b0aa0();
      goto LAB_1800ae37b;
    }
LAB_1800ae993:
    pcVar14 = "Klassenscan: kein Speicher.";
  }
  else {
    if (DAT_182a647b0 == (LPVOID)0x0) {
      *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae25a;
      DAT_182a647b0 = VirtualAlloc((LPVOID)0x0,0x1000000,0x3000,4);
      cVar24 = DAT_182a647b0 != (LPVOID)0x0;
    }
    else {
      cVar24 = '\x01';
    }
LAB_1800ae37b:
    pvVar13 = DAT_182a56840;
    if (((cVar24 == '\0') || (DAT_182a56838 == (LPVOID)0x0)) || (DAT_182a56840 == (LPVOID)0x0))
    goto LAB_1800ae993;
    uVar18 = 0;
    DAT_1829567f8 = 0;
    DAT_1829567fc = 40000;
    DAT_18028e120 = 0xffffffffffffffff;
    DAT_182a56a68 = 0;
    DAT_182a56a60 = 0;
    DAT_182956808 = 0;
    DAT_18028e110 = 1;
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae3eb;
    FUN_180174230(DAT_182a56838,0,160000);
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae3fb;
    FUN_180174230(pvVar13,0,160000);
    *(undefined4 *)((longlong)&uStackX32 + lVar7 + -0x20) = 0;
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae406;
    pvVar8 = GetCurrentProcess();
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae41e;
    iVar5 = K32EnumProcessModules
                      (pvVar8,&stack0x00000030 + lVar7,0x1000,(longlong)&uStackX32 + lVar7 + -0x20);
    if (iVar5 != 0) {
      uVar17 = *(uint *)((longlong)&uStackX32 + lVar7 + -0x20) >> 3;
      if (0x200 < uVar17) {
        uVar17 = 0x200;
      }
      uVar15 = uVar12;
      if (uVar17 != 0) {
        do {
          uVar1 = *(undefined8 *)(&stack0x00000030 + uVar15 * 8 + lVar7);
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae44d;
          pvVar8 = GetCurrentProcess();
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae466;
          iVar5 = K32GetModuleBaseNameA(pvVar8,uVar1,&stack0x00001030 + lVar7,0x104);
          if (iVar5 != 0) {
            *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae47e;
            iVar5 = FUN_18014f8f0(&stack0x00001030 + lVar7,"jvm.dll");
            if (iVar5 == 0) {
              *(undefined (*) [16])((longlong)&uStackX8 + lVar7) =
                   extraout_XMM0 & (undefined  [16])0x0;
              *(undefined8 *)((longlong)auStackX16 + lVar7 + 8) = 0;
              uVar1 = *(undefined8 *)(&stack0x00000030 + uVar15 * 8 + lVar7);
              *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae691;
              pvVar8 = GetCurrentProcess();
              *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae6a7;
              iVar5 = K32GetModuleInformation(pvVar8,uVar1,(longlong)&uStackX8 + lVar7,0x18);
              if (iVar5 != 0) {
                DAT_182a56828 = *(ulonglong *)((longlong)&uStackX8 + lVar7);
                DAT_182a56830 = *(uint *)((longlong)auStackX16 + lVar7) + DAT_182a56828;
                uVar15 = DAT_182a56830 - DAT_182a56828;
                if ((longlong)uVar15 < 0) {
                  dVar3 = (double)(uVar15 >> 1 | (ulonglong)((uint)uVar15 & 1));
                  dVar3 = dVar3 + dVar3;
                  uVar6 = SUB84(dVar3,0);
                  uVar25 = (undefined4)((ulonglong)dVar3 >> 0x20);
                }
                else {
                  uVar6 = SUB84((double)uVar15,0);
                  uVar25 = (undefined4)((ulonglong)(double)uVar15 >> 0x20);
                }
                *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae709;
                FUN_180018e10(param_1,"Klassenscan: jvm.dll bei %p, %.1f MB.",DAT_182a56828,
                              (double)CONCAT44(uVar25,uVar6) * _DAT_1801e9ff8);
                goto LAB_1800ae4b4;
              }
              break;
            }
          }
          uVar20 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar20;
        } while ((int)uVar20 < (int)uVar17);
      }
    }
    DAT_182a56828 = 0x10000;
    DAT_182a56830 = DAT_18028e628;
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae4b4;
    FUN_180018e10(param_1,
                  "Klassenscan: keine jvm.dll geladen (Abzugsbetrieb) - vtables werden nur auf Lage geprueft."
                 );
LAB_1800ae4b4:
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae4bc;
    FUN_1800ad020(param_1);
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae4c1;
    FUN_1800ae190();
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae4c7;
    UVar9 = GetTickCount64();
    puVar4 = PTR_DAT_18028e118;
    DAT_182a5685c = 0;
    uVar15 = uVar12;
    if (0 < *(int *)(PTR_DAT_18028e118 + 0x100000)) {
      do {
        iVar5 = (int)uVar15;
        uVar1 = *(undefined8 *)(puVar4 + (longlong)iVar5 * 8 + 0x80000);
        uVar2 = *(undefined8 *)(puVar4 + (longlong)iVar5 * 8);
        *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae504;
        FUN_1800ad0f0(uVar2,uVar1);
        uVar15 = (ulonglong)(iVar5 + 1U);
      } while ((int)(iVar5 + 1U) < *(int *)(puVar4 + 0x100000));
      uVar15 = (ulonglong)DAT_182a5685c;
    }
    *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae52b;
    FUN_180018e10(param_1,"Klassenscan: %d Klassen mit Selbstverweis, %d vtables.",DAT_1829567f8,
                  uVar15);
    if (DAT_1829567f8 != 0) {
      *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae556;
      FUN_180159620(DAT_1829567f0,(longlong)DAT_1829567f8,0x40,&LAB_1800338b0);
      iVar5 = DAT_1829567f8;
      uVar15 = uVar12;
      if (0 < *(int *)(puVar4 + 0x100000)) {
        do {
          iVar21 = (int)uVar15;
          uVar1 = *(undefined8 *)(puVar4 + (longlong)iVar21 * 8 + 0x80000);
          uVar2 = *(undefined8 *)(puVar4 + (longlong)iVar21 * 8);
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae587;
          FUN_1800b1100(uVar2,uVar1,iVar5);
          uVar15 = (ulonglong)(iVar21 + 1U);
        } while ((int)(iVar21 + 1U) < *(int *)(puVar4 + 0x100000));
      }
      *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae5aa;
      FUN_180018e10(param_1,"Klassenscan: %d weitere ueber die vtables (tiefe Hierarchien).",
                    DAT_1829567f8 - iVar5);
      if (DAT_1829567f8 != 0) {
        *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae5d5;
        FUN_180159620(DAT_1829567f0,(longlong)DAT_1829567f8,0x40);
        DAT_1829567fc = DAT_1829567f8;
        *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae5e7;
        GetTickCount64();
        if ((((DAT_182a56828 < 0x10001) || (DAT_182a56830 <= DAT_182a56828)) ||
            (uVar15 = DAT_182a56828 + 0x33e3320, DAT_182a56830 <= uVar15)) || (uVar15 == 0)) {
LAB_1800ae70e:
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae716;
          uVar15 = FUN_1800af640(param_1);
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae71f;
          GetTickCount64();
          if (uVar15 != 0) goto LAB_1800ae727;
        }
        else {
          *(ulonglong *)((longlong)&uStackX32 + lVar7) = uVar15;
          *(undefined4 *)(&stack0x00000028 + lVar7) = 0;
          *(undefined8 *)((longlong)&uStackX32 + lVar7 + -0x20) = 0;
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae64c;
          FUN_1800b0b80(&LAB_1800b0f50,(longlong)&uStackX32 + lVar7,
                        (longlong)&uStackX32 + lVar7 + -0x20);
          if (*(int *)(&stack0x00000028 + lVar7) < 4) goto LAB_1800ae70e;
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae669;
          FUN_180018e10(param_1,"Klassenscan: Pool-vtable %p (bekannte Stelle in jvm.dll).",uVar15);
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae66f;
          GetTickCount64();
LAB_1800ae727:
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae72d;
          UVar10 = GetTickCount64();
          DAT_182a64790 = 0;
          *(ulonglong *)((longlong)&uStackX8 + lVar7) = uVar15;
          *(undefined8 *)((longlong)auStackX16 + lVar7) = 0;
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae760;
          DAT_182a56a60 = uVar15;
          uVar6 = FUN_1800b0b80(&LAB_1800af880,(longlong)&uStackX8 + lVar7,&DAT_182a64790);
          uVar15 = DAT_182a64790 >> 0x14;
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae773;
          UVar11 = GetTickCount64();
          *(ulonglong *)(&stack0xffffffffffffffe8 + lVar7) = uVar15;
          *(ULONGLONG *)(&stack0xffffffffffffffe0 + lVar7) = UVar11 - UVar10;
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae798;
          FUN_180018e10(param_1,
                        "Klassenscan: %d Pools zugeordnet (vtable %llu ms, Scan %llu ms, %llu MB durchsucht)."
                        ,uVar6);
        }
        *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae7a0;
        FUN_1800b0a00(param_1);
        uVar17 = 0;
        DAT_182a64798 = 0;
        if (0 < DAT_1829567f8) {
          uVar6 = (undefined4)DAT_1801e7758;
          uVar25 = (undefined4)((ulonglong)DAT_1801e7758 >> 0x20);
          uVar15 = uVar12;
          uVar19 = uVar12;
          uVar22 = uVar12;
          do {
            iVar5 = (int)uVar22;
            lVar16 = (longlong)iVar5 * 0x40;
            *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae7e6;
            FUN_1800addb0((LPVOID)((longlong)DAT_1829567f0 + lVar16));
            uVar18 = ((int)uVar19 + 1) -
                     (uint)(*(int *)(lVar16 + 0x28 + (longlong)DAT_1829567f0) == 0);
            uVar19 = (ulonglong)uVar18;
            uVar17 = ((int)uVar15 + 1) -
                     (uint)(*(int *)(lVar16 + 0x34 + (longlong)DAT_1829567f0) == 0);
            uVar15 = (ulonglong)uVar17;
            if ((uVar22 & 0x3ff) == 0) {
              *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae80b;
              UVar10 = GetTickCount64();
              lVar16 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * ZEXT816(UVar10 - UVar9) >> 0x40,0);
              *(ULONGLONG *)(&stack0xffffffffffffffe8 + lVar7) =
                   ((UVar10 - UVar9) - lVar16 >> 1) + lVar16 >> 9;
              *(double *)(&stack0xffffffffffffffe0 + lVar7) =
                   ((double)iVar5 * (double)CONCAT44(uVar25,uVar6)) / (double)DAT_1829567f8;
              *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae861;
              FUN_180018e10(param_1,"Klassenscan: %d von %d gelesen (%.0f %%, %llu s).",uVar22);
            }
            uVar22 = (ulonglong)(iVar5 + 1U);
          } while ((int)(iVar5 + 1U) < DAT_1829567f8);
        }
        *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae875;
        UVar10 = GetTickCount64();
        lVar16 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * ZEXT816(UVar10 - UVar9) >> 0x40,0);
        *(ULONGLONG *)(&stack0xfffffffffffffff8 + lVar7) =
             ((UVar10 - UVar9) - lVar16 >> 1) + lVar16 >> 9;
        *(double *)(&stack0xfffffffffffffff0 + lVar7) =
             (double)(ulonglong)DAT_18028e110 * _DAT_1801e9ff8;
        *(undefined4 *)(&stack0xffffffffffffffe8 + lVar7) = DAT_182956808;
        *(uint *)(&stack0xffffffffffffffe0 + lVar7) = uVar17;
        *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae8d6;
        FUN_180018e10(param_1,
                      "Klassenscan fertig: %d Klassen, davon %d mit Namen und %d mit Feldtabelle; %d Felder, %.1f MB Text, %llu s."
                      ,DAT_1829567f8,uVar18);
        uVar1 = DAT_182a647a8;
        uVar25 = DAT_182a647a4;
        uVar6 = DAT_182a647a0;
        if (0 < DAT_182a64798) {
          if (DAT_182a6479c != 0) {
            uVar12 = ((ulonglong)DAT_182a6479c << ((byte)DAT_18028e658 & 0x3f)) + DAT_18028e650;
          }
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae91d;
          iVar5 = FUN_1800afab0(uVar12);
          if (((iVar5 < 0) ||
              (pvVar13 = (LPVOID)((longlong)DAT_1829567f0 + (longlong)iVar5 * 0x40),
              pvVar13 == (LPVOID)0x0)) ||
             (uVar18 = *(uint *)((longlong)pvVar13 + 0x28), uVar18 == 0)) {
            puVar23 = &DAT_1801e96fc;
          }
          else if (uVar18 < DAT_18028e110) {
            puVar23 = (undefined1 *)((ulonglong)uVar18 + (longlong)DAT_182956810);
          }
          else {
            puVar23 = &DAT_18017ac33;
          }
          *(undefined8 *)(&stack0xfffffffffffffff0 + lVar7) = uVar1;
          *(undefined4 *)(&stack0xffffffffffffffe8 + lVar7) = uVar6;
          *(undefined4 *)(&stack0xffffffffffffffe0 + lVar7) = uVar25;
          *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae982;
          FUN_180018e10(param_1,
                        "Klassenscan: %d Tabellen ohne Passung (beste Restwertung genommen) - z. B. Klasse %s (%u Byte): Wertung %d, Kandidat %lld Byte vom Pool."
                        ,DAT_182a64798,puVar23);
        }
        goto LAB_1800ae9a5;
      }
    }
    pcVar14 = "Klassenscan: keine Klassen gefunden.";
  }
  *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae9a2;
  FUN_180018e10(param_1,pcVar14);
LAB_1800ae9a5:
  *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae9b2;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_182a56850);
  *(undefined8 *)((longlong)&uStack72 + lVar7) = 0x1800ae9c4;
  FUN_180143200(*(ulonglong *)(&stack0x00001148 + lVar7) ^
                (ulonglong)(&stack0xffffffffffffffc0 + lVar7));
  return;
}

