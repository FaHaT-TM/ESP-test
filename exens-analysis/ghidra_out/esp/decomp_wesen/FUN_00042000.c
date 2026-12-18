// FUN_180042000  entry=00042000 size=2584  (reached from rva 00042700)


/* WARNING: Could not reconcile some variable overlaps */

void FUN_180042000(undefined (*param_1) [16],ulonglong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  ulonglong uVar21;
  undefined auStack2584 [32];
  undefined4 *local_9f8;
  undefined4 local_9f0;
  undefined8 local_9e8;
  undefined *local_9e0;
  int local_9d8;
  int local_9d0;
  int local_9c8;
  int local_9b8;
  int local_9b4;
  int local_9b0;
  uint local_9ac;
  ulonglong local_9a8;
  int local_9a0;
  undefined8 local_998;
  ulonglong local_990;
  ulonglong local_988;
  int local_980;
  undefined4 local_97c;
  undefined4 local_978;
  undefined4 local_974;
  ulonglong local_970;
  undefined (*local_968) [16];
  int local_958 [2];
  longlong lStack2384;
  int aiStack2376 [508];
  undefined local_158;
  undefined8 local_157;
  undefined4 local_14f;
  undefined2 local_14b;
  undefined local_149;
  undefined local_148;
  undefined8 local_147;
  undefined4 local_13f;
  undefined2 local_13b;
  undefined local_139;
  undefined local_138;
  undefined local_137 [16];
  undefined local_127 [16];
  undefined local_117 [16];
  undefined local_107 [16];
  undefined local_f7 [16];
  undefined local_e7 [16];
  undefined local_d7 [15];
  undefined uStack200;
  undefined7 uStack199;
  undefined local_b8 [80];
  ulonglong local_68;
  
  local_68 = DAT_18028ec00 ^ (ulonglong)auStack2584;
  local_980 = *(int *)(*param_1 + 4);
  local_97c = *(undefined4 *)(param_1[1] + 0xc);
  local_978 = *(undefined4 *)(param_1[5] + 4);
  local_974 = *(undefined4 *)(param_1[6] + 4);
  local_147 = 0;
  local_13f = 0;
  local_13b = 0;
  local_139 = 0;
  local_148 = 0;
  local_970 = param_2;
  local_968 = param_1;
  FUN_180041b00(param_1,&local_148,0x10);
  DAT_1807448e1 = 0;
  *param_1 = ZEXT816(0);
  param_1[1] = ZEXT816(0);
  param_1[2] = ZEXT816(0);
  param_1[3] = ZEXT816(0);
  param_1[4] = ZEXT816(0);
  param_1[5] = ZEXT816(0);
  param_1[6] = ZEXT816(0);
  *(undefined4 *)(param_1[1] + 0xc) = 0xffffffff;
  local_9f8 = (undefined4 *)param_2;
  iVar4 = FUN_180045c90(FUN_180041d80,&DAT_1807468f0,&DAT_1807469f0,0x20);
  local_9a0 = iVar4;
  if (iVar4 == 0) {
    uVar9 = FUN_180046550();
    FUN_180042f60(param_2,"Waffe: keine Konstante heisst SINGLE, BURST oder RAPID (%s).",uVar9);
    goto LAB_1800429f9;
  }
  uVar9 = FUN_1800af580(DAT_1807469f0);
  FUN_180042f60(param_2,"Waffe: %d Feuermodus-Konstanten, Klasse %s.",iVar4,uVar9);
  local_9f8 = &DAT_180746a70;
  FUN_1800acd00();
  local_9d8 = 0;
  local_9d0 = 0;
  local_9b4 = 0;
  local_9b0 = 0;
  uVar21 = 0;
  local_138 = 0;
  iVar7 = 0;
  local_9ac = 0;
  iVar18 = 0;
  iVar17 = 0;
  local_d7 = SUB1615(ZEXT816(0),0);
  uStack200 = 0;
  uStack199 = 0;
  local_137 = ZEXT816(0);
  local_127 = ZEXT816(0);
  local_117 = ZEXT816(0);
  local_107 = ZEXT816(0);
  local_f7 = ZEXT816(0);
  local_e7 = ZEXT816(0);
  if (0 < iVar4) {
    do {
      uVar16 = (&DAT_180746a70)[uVar21];
      uVar14 = local_998 & 0xffffffff00000000;
      local_998 = uVar14 | uVar16;
      local_9a8 = uVar21;
      if ((int)uVar16 < 0x40) {
        if (0 < (int)uVar16) goto LAB_1800421fa;
      }
      else {
        local_998 = CONCAT44((int)(uVar14 >> 0x20),0x40);
LAB_1800421fa:
        local_988._0_4_ = (int)uVar21 << 6;
        local_988 = local_988 & 0xffffffff00000000 | (ulonglong)(uint)local_988;
        iVar4 = 0;
        do {
          lVar19 = (&DAT_180746af0)[(int)((uint)local_988 + iVar4)];
          if (lVar19 != 0) {
            local_9b8 = iVar7 + 1;
            lVar10 = FUN_1800ac480();
            if (lVar10 == 0) {
              iVar17 = iVar17 + 1;
              local_9d8 = local_9b4;
              iVar7 = local_9b8;
              local_9d0 = local_9b0;
              if (iVar17 < 4) {
                local_990 = local_990 & 0xffffffff00000000;
                uVar9 = FUN_1800ac260();
                FUN_1800b4e60(uVar9,lVar19 + -0x38,&local_990);
                FUN_1801747d0(&local_138);
                local_9f8 = (undefined4 *)
                            ((ulonglong)local_9f8 & 0xffffffff00000000 | local_990 & 0xffffffff);
                FUN_180002000();
                uVar21 = local_9a8;
                local_9d8 = local_9b4;
                iVar7 = local_9b8;
                local_9d0 = local_9b0;
              }
            }
            else {
              FUN_1800ac260();
              iVar20 = FUN_1800b5480();
              if ((iVar20 == 0) || (iVar20 == (&DAT_1807469f0)[uVar21])) {
                local_9b4 = local_9b4 + 1;
                local_9d8 = local_9b4;
                iVar7 = local_9b8;
                local_9d0 = local_9b0;
              }
              else {
                pcVar11 = (char *)FUN_1800af580();
                if ((pcVar11 == (char *)0x0) ||
                   ((((*pcVar11 == '?' && (pcVar11[1] == '\0')) ||
                     (iVar7 = FUN_180174890(), iVar7 == 0)) ||
                    ((iVar7 = FUN_180174890(), iVar7 == 0 || (iVar7 = FUN_180174890(), iVar7 == 0)))
                    ))) {
                  local_9b0 = local_9b0 + 1;
                  uVar21 = local_9a8;
                  local_9d8 = local_9b4;
                  iVar7 = local_9b8;
                  local_9d0 = local_9b0;
                }
                else {
                  uVar14 = 0;
                  uVar21 = local_9a8;
                  local_9d8 = local_9b4;
                  iVar7 = local_9b8;
                  local_9d0 = local_9b0;
                  if (0 < iVar18) {
                    do {
                      if (local_958[uVar14 * 8] == iVar20) {
                        aiStack2376[(longlong)(int)uVar14 * 8 + 1] =
                             aiStack2376[(longlong)(int)uVar14 * 8 + 1] + 1;
                        goto LAB_1800422b3;
                      }
                      uVar16 = (int)uVar14 + 1;
                      uVar14 = (ulonglong)uVar16;
                    } while ((int)uVar16 < iVar18);
                  }
                  if (iVar18 < 0x40) {
                    lVar15 = (longlong)iVar18;
                    aiStack2376[lVar15 * 8 + 2] = (&DAT_1807469f0)[local_9a8];
                    local_958[lVar15 * 8] = iVar20;
                    (&lStack2384)[lVar15 * 4] = lVar10;
                    aiStack2376[lVar15 * 8] = (int)lVar19 - (int)lVar10;
                    aiStack2376[lVar15 * 8 + 1] = 0;
                    aiStack2376[(longlong)iVar18 * 8 + 1] =
                         aiStack2376[(longlong)iVar18 * 8 + 1] + 1;
                    iVar18 = iVar18 + 1;
                  }
                }
              }
            }
          }
LAB_1800422b3:
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)local_998);
        uVar21 = (ulonglong)local_9ac;
        iVar4 = local_9a0;
      }
      local_9ac = (int)uVar21 + 1;
      uVar21 = (ulonglong)local_9ac;
      param_2 = local_970;
      param_1 = local_968;
    } while ((int)local_9ac < iVar4);
  }
  lVar19 = 0xffffffff;
  local_9f0 = DAT_180746a78;
  uVar16 = DAT_180746a74;
  if ((iVar4 < 3) && (local_9f0 = 0, iVar4 < 2)) {
    uVar16 = 0;
  }
  local_9e0 = &local_138;
  local_9e8 = (undefined1 *)CONCAT44(local_9e8._4_4_,iVar17);
  local_9f8 = (undefined4 *)((ulonglong)local_9f8 & 0xffffffff00000000 | (ulonglong)uVar16);
  local_9c8 = iVar18;
  FUN_180042f60(param_2,
                "Waffe: %d Verweise auf die Konstanten (je %d/%d/%d), %d ohne Objektkopf%s, %d in der eigenen Tabelle, %d Arrays/JDK, %d Halterklassen."
                ,iVar7,DAT_180746a70);
  iVar4 = 0;
  uVar21 = 0;
  if (iVar18 < 1) {
LAB_180042524:
    DVar5 = GetTickCount();
    if ((DAT_18074aaf0 != 0) && ((int)(DVar5 - DAT_18074aaf0) < 0)) {
      FUN_180042f60(param_2,
                    "Waffe: %d Klassen mit genau einem Verweis - nichts gezogen, zweiter Anker pausiert noch %ld s."
                    ,iVar4,(ulonglong)(DAT_18074aaf0 - DVar5) / 1000);
      goto LAB_1800429f9;
    }
    DAT_18074aaf0 = DVar5 + 60000;
    local_988 = 0;
    QueryPerformanceCounter(&local_988);
    iVar18 = 0;
    iVar7 = 0;
    if ((DAT_1807469f0 == 0) ||
       (((pcVar11 = (char *)FUN_1800af580(), pcVar11 == (char *)0x0 || (*pcVar11 == '\0')) ||
        (*pcVar11 == '?')))) {
      iVar17 = 0;
    }
    else {
      FUN_180002000(local_958,0xc0,&DAT_1801eb064,pcVar11);
      iVar7 = 0;
      iVar17 = 0;
      local_9b8 = 0;
      iVar20 = 0;
      local_9a0 = FUN_1800ad070();
      if (0 < local_9a0) {
        do {
          local_990 = FUN_1800ad080(iVar18);
          iVar6 = FUN_1800ad4c0(local_990,&DAT_1807448f0,0x80);
          uVar21 = 0;
          if (0 < iVar6) {
            do {
              if (((((&DAT_1807448f4)[uVar21 * 0x10] & 8) == 0) &&
                  (lVar19 = FUN_1800b0ae0(), lVar19 != 0)) &&
                 (iVar7 = FUN_180174750(lVar19,local_958), iVar7 == 0)) {
                iVar6 = (&DAT_1807448f0)[uVar21 * 4];
                iVar7 = local_9b8;
                if (iVar6 != 0) {
                  iVar20 = iVar20 + 1;
                  if (1 < iVar20) goto LAB_18004269b;
                  iVar17 = *(int *)(local_990 + 0x20);
                  iVar7 = iVar6;
                  local_9b8 = iVar6;
                }
                break;
              }
              uVar16 = (int)uVar21 + 1;
              uVar21 = (ulonglong)uVar16;
              iVar7 = local_9b8;
            } while ((int)uVar16 < iVar6);
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 < local_9a0);
        if (iVar20 == 1) goto LAB_1800426a6;
      }
LAB_18004269b:
      iVar17 = 0;
      iVar7 = iVar17;
    }
LAB_1800426a6:
    uVar9 = FUN_180043020(local_988);
    local_998 = 0;
    QueryPerformanceCounter(&local_998);
    local_9a8 = 0;
    if (iVar17 == 0) {
      iVar18 = 0;
    }
    else {
      iVar18 = FUN_1800ac1e0(iVar17,&local_9a8,1);
    }
    uVar21 = FUN_180043020(local_998);
    uVar8 = FUN_1800ad070();
    local_9f8 = (undefined4 *)uVar21;
    param_2 = local_970;
    FUN_180042f60(local_970,
                  "Waffe: zweiter Anker gemessen - Feldtabelle ueber %d Klassen %.1f ms, Instanzsuche %.1f ms."
                  ,uVar8,uVar9);
    uVar21 = local_9a8;
    if ((iVar17 == 0) || (iVar18 < 1)) {
      FUN_180042f60(param_2,
                    "Waffe: %d Klassen mit genau einem Verweis, und die Feldtabelle nennt keine eindeutige Klasse - kein Urteil. Lieber keine Waffe als die falsche."
                    ,iVar4);
      goto LAB_1800429f9;
    }
    uVar9 = FUN_1800af580(iVar17);
    local_9f8 = (undefined4 *)uVar21;
    FUN_180042f60(param_2,
                  "Waffe: %d Klassen mit genau einem Verweis - nichts gezogen. Ueber die Feldtabelle: Klasse %s bei %llX."
                  ,iVar4,uVar9);
    *(int *)(*local_968 + 4) = iVar17;
    *(ulonglong *)(*local_968 + 8) = local_9a8;
    *(int *)local_968[1] = iVar7;
    param_1 = local_968;
    iVar4 = DAT_1807469f0;
  }
  else {
    do {
      iVar7 = aiStack2376[uVar21 * 8 + 1];
      uVar9 = FUN_1800af580(local_958[uVar21 * 8]);
      FUN_180042f60(param_2,"Waffe: Klasse %s haelt %d Modus-Verweis(e).",uVar9,iVar7);
      iVar17 = (int)uVar21;
      iVar20 = iVar4 + 1;
      if (iVar7 != 1) {
        iVar17 = (int)lVar19;
        iVar20 = iVar4;
      }
      iVar4 = iVar20;
      uVar16 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar16;
      lVar19 = (longlong)iVar17;
    } while ((int)uVar16 < iVar18);
    if (iVar4 != 1) goto LAB_180042524;
    *(int *)(*param_1 + 4) = local_958[lVar19 * 8];
    *(longlong *)(*param_1 + 8) = (&lStack2384)[lVar19 * 4];
    iVar4 = aiStack2376[lVar19 * 8 + 2];
    *(int *)param_1[1] = aiStack2376[lVar19 * 8];
  }
  *(int *)(param_1[1] + 4) = iVar4;
  lVar19 = FUN_1800aeaa0();
  if (lVar19 != 0) {
    iVar4 = FUN_1800ad4c0(lVar19,&DAT_1807448f0,0x80);
    uVar21 = 0;
    if (0 < iVar4) {
      do {
        if (((((&DAT_1807448f4)[uVar21 * 0x10] & 8) == 0) &&
            (lVar19 = FUN_1800b0ae0((&DAT_1807448fc)[uVar21 * 4]), lVar19 != 0)) &&
           (iVar7 = FUN_180174750(lVar19,"Ljava/lang/String;"), iVar7 == 0)) {
          uVar8 = (&DAT_1807448f0)[uVar21 * 4];
          goto LAB_1800427f7;
        }
        uVar16 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar16;
      } while ((int)uVar16 < iVar4);
    }
  }
  uVar8 = 0;
LAB_1800427f7:
  uVar1 = *(undefined4 *)(*param_1 + 4);
  *(undefined4 *)(param_1[1] + 8) = uVar8;
  lVar19 = FUN_1800aeaa0(uVar1);
  if (lVar19 != 0) {
    uVar8 = FUN_180041e00(lVar19,*(undefined8 *)(*param_1 + 8),param_1[2],0xc);
    *(undefined4 *)param_1[5] = uVar8;
    FUN_1800432b0(lVar19,param_1);
    if ((*(int *)(*param_1 + 4) == local_980) && (local_980 != 0)) {
      bVar3 = true;
      *(undefined4 *)(param_1[1] + 0xc) = local_97c;
      *(undefined4 *)(param_1[5] + 4) = local_978;
    }
    else {
      bVar3 = false;
    }
    (*param_1)[0] = 1;
    local_157 = 0;
    local_14f = 0;
    local_14b = 0;
    local_149 = 0;
    local_158 = 0;
    FUN_180041b00(param_1,&local_158,0x10);
    if ((bVar3) && (iVar4 = FUN_180174750(&local_158,&local_148), iVar4 == 0)) {
      *(undefined4 *)(param_1[6] + 4) = local_974;
    }
    uVar16 = *(uint *)(param_1[5] + 8);
    if (uVar16 == 0) {
      uVar9 = FUN_1800636c0("Munitionsart nicht gefunden");
      FUN_180002000(local_b8,0x50,&DAT_18017ac88,uVar9);
    }
    else {
      uVar2 = *(uint *)param_1[6];
      uVar8 = *(undefined4 *)(param_1[5] + 0xc);
      uVar9 = FUN_1800636c0("Munitionsart \"%s\" (Feld +0x%X, Schluessel +0x%X, Text +0x%X)");
      local_9e8 = (undefined1 *)((ulonglong)local_9e8 & 0xffffffff00000000 | (ulonglong)uVar2);
      local_9f8 = (undefined4 *)((ulonglong)local_9f8 & 0xffffffff00000000 | (ulonglong)uVar16);
      local_9f0 = uVar8;
      FUN_180002000(local_b8,0x50,uVar9,&local_158);
    }
    if (DAT_1807448e0 == '\0') {
      puVar12 = &DAT_18017ac33;
    }
    else {
      puVar12 = (undefined1 *)FUN_1800636c0(" (Feldtabelle leer - aus den Zellen)");
    }
    uVar8 = *(undefined4 *)param_1[5];
    uVar16 = *(uint *)param_1[1];
    uVar9 = *(undefined8 *)(*param_1 + 8);
    uVar13 = FUN_1800af580(*(undefined4 *)(*param_1 + 4));
    local_9e0 = local_b8;
    local_9f8 = (undefined4 *)((ulonglong)local_9f8 & 0xffffffff00000000 | (ulonglong)uVar16);
    local_9f0 = uVar8;
    local_9e8 = puVar12;
    FUN_180042f60(param_2,
                  "Waffe: gefunden - Klasse %s bei %llX, Feuermodus +0x%X, %d Kandidaten fuer die Munition%s, %s."
                  ,uVar13,uVar9);
    uVar8 = *(undefined4 *)param_1[5];
    uVar21 = *(ulonglong *)(*param_1 + 8);
    uVar9 = FUN_1800af580(*(undefined4 *)(*param_1 + 4));
    uVar13 = FUN_1800636c0("Waffe: %s bei %llX, Munition noch offen (%d Kandidaten).");
    local_9f8 = (undefined4 *)uVar21;
    local_9f0 = uVar8;
    FUN_180002000(s_Waffe__noch_nicht_gesucht__18028d750,200,uVar13,uVar9);
  }
LAB_1800429f9:
  FUN_180143200(local_68 ^ (ulonglong)auStack2584);
  return;
}

