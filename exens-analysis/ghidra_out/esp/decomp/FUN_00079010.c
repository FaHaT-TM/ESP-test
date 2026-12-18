// FUN_180079010  entry=00079010 size=4168  (reached from rva 00079010)


/* WARNING: Could not reconcile some variable overlaps */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180079010(undefined8 param_1)

{
  longlong *plVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  undefined *puVar25;
  uint uVar26;
  ulonglong uVar27;
  uint uVar28;
  bool bVar29;
  undefined auStack552 [32];
  undefined4 *local_208;
  uint local_200;
  uint local_1f8;
  undefined8 local_1f0;
  int local_1e8;
  undefined8 local_1e0;
  int local_1d8;
  uint local_1d0;
  uint local_1c8;
  undefined1 *local_1c0;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0 [2];
  undefined8 *local_1a8;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  int local_194;
  int local_190;
  uint local_18c;
  uint local_188;
  undefined8 local_180;
  ulonglong local_178;
  byte local_168 [96];
  undefined local_108 [208];
  ulonglong local_38;
  
  local_38 = DAT_18028ec00 ^ (ulonglong)auStack552;
  local_180 = param_1;
  FUN_180174230(&DAT_181a87d60,0,0x2d030);
  puVar8 = (undefined8 *)FUN_1800ac260();
  local_1a8 = puVar8;
  lVar9 = FUN_1800aea10("java/lang/String");
  if (lVar9 == 0) {
    uVar10 = FUN_1800636c0("java/lang/String nicht im Klassenscan");
    FUN_180002000(&DAT_181ab4d90,0xa0,&DAT_18017ac88,uVar10);
    FUN_180078d20(param_1,"Pruefliste: java/lang/String nicht im Klassenscan - nichts zu suchen.");
  }
  else {
    DAT_181ab4e30 = *(undefined4 *)(lVar9 + 0x20);
    uVar23 = 0;
    _DAT_181ab4e34 = 0;
    DAT_181ae2e40 = 0;
    DAT_181ae2e44 = '\0';
    FUN_1800b5180(puVar8,FUN_180078620);
    DAT_181a87d64 = DAT_181ae2e40;
    if (DAT_181ae2e44 != '\0') {
      DAT_181a87d7c = '\x01';
    }
    local_19c = 0;
    local_188 = 0;
    local_18c = 0;
    uVar18 = local_19c;
    uVar22 = local_18c;
    uVar7 = local_188;
    uVar21 = uVar23;
    uVar26 = uVar23;
    uVar28 = uVar23;
    if (0 < DAT_181ae2e40) {
      do {
        lVar9 = FUN_1800ac480((&DAT_181adae40)[(int)uVar23],0x1000);
        if (lVar9 == 0) {
          uVar21 = uVar21 + 1;
        }
        else {
          uVar10 = FUN_1800ac260();
          iVar24 = FUN_1800b5480(uVar10,lVar9);
          if ((iVar24 == 0) ||
             ((lVar13 = FUN_1800aeaa0(), lVar13 != 0 && (*(int *)(lVar13 + 0x24) != 0)))) {
            uVar28 = uVar28 + 1;
          }
          else {
            bVar29 = false;
            uVar19 = 0;
            if (0 < (int)uVar26) {
              do {
                if (bVar29) goto LAB_1800791d1;
                plVar1 = &DAT_181ae2e50 + uVar19;
                bVar29 = *plVar1 == lVar9;
                uVar18 = (int)uVar19 + 1;
                uVar19 = (ulonglong)uVar18;
              } while ((int)uVar18 < (int)uVar26);
              if (*plVar1 == lVar9) goto LAB_1800791d1;
            }
            lVar13 = (longlong)(int)uVar26;
            uVar26 = uVar26 + 1;
            (&DAT_181ae2e50)[lVar13] = lVar9;
          }
        }
LAB_1800791d1:
        uVar23 = uVar23 + 1;
        puVar8 = local_1a8;
        uVar18 = uVar26;
        uVar22 = uVar28;
        uVar7 = uVar21;
      } while ((int)uVar23 < DAT_181ae2e40);
    }
    local_188 = uVar7;
    local_18c = uVar22;
    local_19c = uVar18;
    local_1b8 = 0;
    uVar23 = local_19c;
    if (0 < (int)local_19c) {
      do {
        iVar24 = local_1b8;
        local_208 = &DAT_181ad4e40;
        uVar18 = 0x100;
        if ((int)(uVar23 - local_1b8) < 0x100) {
          uVar18 = uVar23 - local_1b8;
        }
        local_1b0[0] = uVar18;
        FUN_1800acd00(&DAT_181ae2e50 + (int)local_1b8);
        uVar19 = 0;
        local_1b4 = 0;
        if (0 < (int)uVar18) {
          do {
            puVar8 = local_1a8;
            iVar17 = (&DAT_181ad4e40)[uVar19];
            iVar5 = (int)uVar19 + iVar24;
            (&DAT_181aeae50)[iVar5] = 0;
            if (iVar17 < 4) {
              if (0 < iVar17) goto LAB_1800792b0;
            }
            else {
              iVar17 = 4;
LAB_1800792b0:
              iVar24 = 0;
              do {
                if ((&DAT_181aeae50)[iVar5] != 0) break;
                lVar9 = FUN_1800ac480((&DAT_181ab4e40)[iVar24 + (int)uVar19 * 4]);
                if (lVar9 != 0) {
                  lVar13 = (&DAT_181ae2e50)[iVar5];
                  cVar4 = FUN_1800b53b0(puVar8);
                  if ((cVar4 != '\0') && (lVar11 = FUN_1800b5780(puVar8), lVar11 == lVar13)) {
                    (&DAT_181aeae50)[iVar5] = lVar9;
                  }
                }
                iVar24 = iVar24 + 1;
              } while (iVar24 < iVar17);
              uVar19 = (ulonglong)local_1b4;
              iVar24 = local_1b8;
              uVar18 = local_1b0[0];
            }
            local_1b4 = (int)uVar19 + 1;
            uVar19 = (ulonglong)local_1b4;
            uVar23 = local_19c;
          } while ((int)local_1b4 < (int)uVar18);
        }
        local_1b8 = iVar24 + 0x100;
        puVar8 = local_1a8;
      } while ((int)local_1b8 < (int)uVar23);
    }
    uVar18 = 0;
    uVar19 = 0;
    local_1b8 = 0;
    if (0 < (int)uVar23) {
      do {
        if ((&DAT_181aeae50)[uVar19] != 0) {
          local_1b8 = uVar18 + 1;
          if (_DAT_181ab4e34 == 0) {
            _DAT_181ab4e34 = FUN_1800b5480(puVar8,(&DAT_181ae2e50)[uVar19]);
          }
          iVar24 = FUN_1800ac8c0();
          uVar18 = local_1b8;
          if ((0 < iVar24) && (local_168[0] != 0)) {
            pbVar20 = local_168;
            do {
              bVar2 = *pbVar20;
              if (((bVar2 < 0x30) && ((0x800100000200U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0)
                  ) || (bVar2 == 0x5c)) goto LAB_18007946f;
              pbVar20 = pbVar20 + 1;
            } while (*pbVar20 != 0);
            pbVar20 = (byte *)FUN_180145520();
            if (((pbVar20 == (byte *)0x0) || (pbVar20 == local_168)) || (pbVar20[5] == 0)) {
LAB_18007946f:
              uVar18 = local_1b8;
              if (local_168[0] != 0) {
                pbVar20 = local_168;
                do {
                  bVar2 = *pbVar20;
                  if (((bVar2 < 0x30) &&
                      ((0x800100000200U >> ((longlong)(char)bVar2 & 0x3fU) & 1) != 0)) ||
                     (bVar2 == 0x5c)) goto LAB_180079569;
                  pbVar20 = pbVar20 + 1;
                } while (*pbVar20 != 0);
                uVar27 = FUN_1801747d0();
                uVar18 = local_1b8;
                if ((4 < uVar27) && (iVar24 = FUN_180174750(), uVar18 = local_1b8, iVar24 == 0)) {
                  cVar4 = '\x01';
                  goto LAB_1800794d3;
                }
              }
            }
            else {
              cVar4 = '\0';
LAB_1800794d3:
              uVar27 = (ulonglong)(int)DAT_181a87d68;
              if (0xff < (int)DAT_181a87d68) {
                DAT_181a87d7c = '\x01';
                goto LAB_18007957b;
              }
              DAT_181a87d68 = DAT_181a87d68 + 1;
              FUN_180002000();
              (&DAT_181a87de0)[uVar27 * 0x78] = cVar4;
              (&DAT_181a87de8)[uVar27 * 0xf] = (&DAT_181aeae50)[uVar19];
              (&DAT_181a87df0)[uVar27 * 0xf] = 0;
              uVar18 = local_1b8;
              if (cVar4 == '\0') {
                DAT_181a87d6c = DAT_181a87d6c + 1;
              }
            }
          }
        }
LAB_180079569:
        uVar22 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar22;
      } while ((int)uVar22 < (int)uVar23);
    }
    uVar27 = (ulonglong)DAT_181a87d68;
LAB_18007957b:
    iVar24 = 0;
    if (0 < (int)uVar27) {
      do {
        lVar9 = (longlong)iVar24;
        iVar24 = iVar24 + 1;
        (&DAT_181af2e50)[lVar9] = (&DAT_181a87de8)[lVar9 * 0xf];
      } while (iVar24 < (int)uVar27);
    }
    local_1b0[0] = 0;
    do {
      iVar24 = 0;
      iVar17 = 0;
      local_200 = (uint)uVar27;
      if ((int)local_200 < 1) break;
      do {
        if ((&DAT_181af2e50)[iVar17] != 0) {
          (&DAT_181af3650)[iVar24] = (&DAT_181af2e50)[iVar17];
          (&DAT_181af4650)[iVar24] = iVar17;
          iVar24 = iVar24 + 1;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < (int)local_200);
      local_194 = iVar24;
      if (iVar24 == 0) break;
      local_190 = 0;
      if (0 < iVar24) {
        do {
          iVar17 = local_190;
          local_208 = &DAT_181ad4e40;
          uVar23 = 0x100;
          if (iVar24 - local_190 < 0x100) {
            uVar23 = iVar24 - local_190;
          }
          local_1a0 = uVar23;
          FUN_1800acd00(&DAT_181af3650 + local_190);
          uVar19 = 0;
          local_198 = 0;
          if (0 < (int)uVar23) {
            do {
              iVar5 = (int)uVar19 + iVar17;
              iVar24 = (&DAT_181ad4e40)[uVar19];
              (&DAT_181af3e50)[iVar5] = 0;
              local_178 = uVar19;
              if (iVar24 < 4) {
                if (0 < iVar24) goto LAB_1800796c0;
              }
              else {
                iVar24 = 4;
LAB_1800796c0:
                iVar17 = 0;
                do {
                  if ((&DAT_181af3e50)[iVar5] != 0) break;
                  uVar19 = (&DAT_181ab4e40)[iVar17 + (int)uVar19 * 4];
                  lVar9 = FUN_1800ac480(uVar19);
                  if (lVar9 != 0) {
                    uVar27 = (&DAT_181af3650)[iVar5];
                    uVar12 = FUN_1800ac770(lVar9);
                    if ((((uVar12 != 0) && (lVar9 + 0xcU <= uVar19)) &&
                        ((uVar19 - lVar9) + 4 <= uVar12)) && ((uVar19 - lVar9 & 3) == 0)) {
                      local_1b4 = 0;
                      cVar4 = FUN_1800b4e60();
                      if (cVar4 != '\0') {
                        if (uVar27 != 0) {
                          uVar27 = uVar27 - DAT_18028e618 >> ((byte)DAT_18028e620 & 0x3f);
                        }
                        if (local_1b4 == (uint)uVar27) {
                          (&DAT_181af3e50)[iVar5] = lVar9;
                        }
                      }
                    }
                  }
                  iVar17 = iVar17 + 1;
                } while (iVar17 < iVar24);
                uVar19 = (ulonglong)local_198;
                uVar23 = local_1a0;
                iVar17 = local_190;
              }
              local_198 = (int)uVar19 + 1;
              uVar19 = (ulonglong)local_198;
              iVar24 = local_194;
            } while ((int)local_198 < (int)uVar23);
          }
          local_190 = iVar17 + 0x100;
        } while (local_190 < iVar24);
        iVar17 = 0;
        do {
          lVar9 = (&DAT_181af3e50)[iVar17];
          iVar5 = (&DAT_181af4650)[iVar17];
          if (lVar9 == 0) {
            lVar13 = 0;
          }
          else {
            (&DAT_181a87df0)[(longlong)iVar5 * 0xf] = lVar9;
            uVar10 = FUN_1800ac260();
            iVar6 = FUN_1800b5480(uVar10);
            if ((iVar6 == 0) ||
               ((lVar13 = FUN_1800aeaa0(iVar6), lVar13 != 0 && (*(int *)(lVar13 + 0x24) != 0)))) {
              FUN_1800ac260();
              iVar6 = FUN_1800b5480();
              if ((iVar6 == 0) ||
                 ((lVar13 = FUN_1800af580(), lVar13 == 0 || (iVar6 = FUN_180174890(), iVar6 != 0))))
              {
                bVar29 = false;
              }
              else {
                bVar29 = true;
              }
            }
            else {
              bVar29 = true;
            }
            lVar13 = 0;
            if (bVar29) {
              lVar13 = lVar9;
            }
          }
          iVar17 = iVar17 + 1;
          (&DAT_181af2e50)[iVar5] = lVar13;
        } while (iVar17 < iVar24);
        uVar27 = (ulonglong)DAT_181a87d68;
      }
      local_200 = (uint)uVar27;
      local_1b0[0] = local_1b0[0] + 1;
    } while ((int)local_1b0[0] < 4);
    uVar23 = 0;
    iVar24 = 0;
    if (0 < (int)local_200) {
      do {
        lVar9 = (&DAT_181a87df0)[(longlong)iVar24 * 0xf];
        if (lVar9 != 0) {
          bVar29 = false;
          uVar19 = 0;
          if (0 < (int)uVar23) {
            do {
              if (bVar29) goto LAB_18007992c;
              bVar29 = (&DAT_181af4a50)[uVar19] == lVar9;
              uVar18 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar18;
            } while ((int)uVar18 < (int)uVar23);
          }
          if (!bVar29) {
            lVar13 = (longlong)(int)uVar23;
            uVar23 = uVar23 + 1;
            (&DAT_181af4a50)[lVar13] = lVar9;
          }
        }
LAB_18007992c:
        iVar24 = iVar24 + 1;
      } while (iVar24 < (int)local_200);
    }
    uVar19 = 0;
    DAT_181a87d70 = uVar23;
    if ((int)uVar23 < 1) {
      DAT_181a87d60 = 0 < (int)local_200;
    }
    else {
      do {
        local_1a0 = 0;
        FUN_1800781b0((&DAT_181af4a50)[uVar19],0,(&DAT_181af4a50)[uVar19]);
        uVar18 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar18;
      } while ((int)uVar18 < (int)uVar23);
      DAT_181a87d60 = 0 < (int)DAT_181a87d68;
      uVar18 = 0;
      iVar24 = 0;
      do {
        uVar10 = FUN_1800ac260();
        iVar17 = FUN_1800b5480(uVar10);
        if ((iVar17 == 0) ||
           ((lVar9 = FUN_1800aeaa0(iVar17), lVar9 != 0 && (*(int *)(lVar9 + 0x24) != 0)))) {
          uVar10 = FUN_1800ac260();
          iVar17 = FUN_1800b5480(uVar10);
          if ((iVar17 != 0) &&
             ((lVar9 = FUN_1800af580(iVar17), lVar9 != 0 &&
              (iVar17 = FUN_180174890(lVar9,"java/",5), iVar17 != 0)))) {
            uVar22 = FUN_1800b5480();
            bVar29 = false;
            iVar17 = 0;
            if (0 < iVar24) {
              do {
                if (bVar29) goto LAB_180079aad;
                uVar7 = FUN_1800b5480();
                bVar29 = uVar7 == uVar22;
                iVar17 = iVar17 + 1;
              } while (iVar17 < iVar24);
              if (uVar7 == uVar22) goto LAB_180079aad;
            }
            local_1b0[0] = 0;
            uVar7 = FUN_180078850(uVar22,&DAT_181af5250,local_1b0);
            if ((int)uVar18 < (int)uVar7) {
              DAT_181a98d84 = local_1b0[0];
              DAT_181a98d80 = uVar22;
              DAT_181a98d88 = uVar7;
              FUN_180173b80(&DAT_181a98d90,&DAT_181af5250,(longlong)(int)uVar7 * 0xe0);
              uVar18 = uVar7;
            }
          }
        }
LAB_180079aad:
        iVar24 = iVar24 + 1;
        local_200 = DAT_181a87d68;
      } while (iVar24 < (int)uVar23);
    }
    iVar24 = DAT_181a87d64;
    if (DAT_181a87d60 == '\0') {
      uVar10 = FUN_1800636c0("kein Name der Form modul.dll im Heap (%d Rohtreffer, %d Strings)");
      local_1f8 = local_1b8;
      local_208 = (undefined4 *)((ulonglong)local_208 & 0xffffffff00000000 | (ulonglong)local_1b8);
      FUN_180002000(&DAT_181ab4d90,0xa0,uVar10,iVar24);
      local_200 = local_19c;
      local_208 = (undefined4 *)((ulonglong)local_208 & 0xffffffff00000000 | (ulonglong)local_18c);
      FUN_180078d20(local_180,
                    "Pruefliste: kein String der Form <modul>.dll oder <modul>.dll.<funktion> im Java-Heap (%d Rohtreffer \'.dll\': %d ohne Objektanfang, %d in Instanzen, %d in Arrays, davon %d als Wert eines Strings bestaetigt) - prueft das Anticheat nativ, steht hier nichts."
                    ,DAT_181a87d64,local_188);
    }
    else {
      uVar18 = 0;
      iVar24 = 0;
      local_1b4 = 0;
      if (0 < (int)local_200) {
        do {
          uVar18 = uVar18 + ((&DAT_181a87df0)[(longlong)iVar24 * 0xf] == 0);
          iVar24 = iVar24 + 1;
          local_1b4 = uVar18;
        } while (iVar24 < (int)local_200);
      }
      uVar18 = local_1b4;
      local_1a0 = DAT_181a98d80;
      if (DAT_181a98d80 == 0) {
        if (DAT_181a87d7c == '\0') {
          local_1a8 = (undefined8 *)&DAT_18017ac33;
        }
        else {
          local_1a8 = (undefined8 *)FUN_1800636c0(" (Tabelle voll)");
          local_200 = DAT_181a87d68;
        }
        local_1e8 = DAT_181a87d78;
        uVar22 = DAT_181a87d74;
        local_1f8 = DAT_181a87d70;
        uVar18 = DAT_181a87d6c;
        FUN_1800636c0(
                     "%d Namen (%d volle, %d Modulnamen) in %d Haltern, %d Nachbarn, %d Sollprologe, keine Eintragsklasse%s"
                     );
        local_1e0 = local_1a8;
        local_1f0 = (undefined8 *)CONCAT44(local_1f0._4_4_,uVar22);
        local_200 = local_200 - uVar18;
        local_208 = (undefined4 *)((ulonglong)local_208 & 0xffffffff00000000 | (ulonglong)uVar18);
        FUN_180002000(&DAT_181ab4d90,0xa0);
        uVar18 = local_1b4;
      }
      else {
        uVar22 = 0;
        iVar24 = 0;
        if (0 < (int)DAT_181a98d88) {
          do {
            uVar22 = (uVar22 + 1) - (uint)((&DAT_181a98e60)[(longlong)iVar24 * 0x38] == 0);
            iVar24 = iVar24 + 1;
          } while (iVar24 < (int)DAT_181a98d88);
        }
        if (DAT_181a87d7c == '\0') {
          local_1a8 = (undefined8 *)&DAT_18017ac33;
        }
        else {
          local_1a8 = (undefined8 *)FUN_1800636c0(" (Tabelle voll)");
        }
        local_1f8 = DAT_181a98d84;
        local_200 = DAT_181a98d80;
        FUN_1800636c0("Liste: %d Eintraege (%d mit Sollbytes) in Klasse %08X, %d Instanzen%s");
        local_1f0 = local_1a8;
        local_208 = (undefined4 *)((ulonglong)local_208 & 0xffffffff00000000 | (ulonglong)uVar22);
        FUN_180002000(&DAT_181ab4d90,0xa0);
      }
      local_1c0 = &DAT_18017ac33;
      if (DAT_181a87d7c != '\0') {
        local_1c0 = (undefined1 *)FUN_1800636c0();
      }
      uVar10 = local_180;
      local_1c8 = local_1b8;
      local_1d0 = local_19c;
      local_1d8 = DAT_181a87d64;
      local_1e0 = (undefined8 *)CONCAT44(local_1e0._4_4_,0x10);
      local_1e8 = DAT_181a87d78;
      local_1f0 = (undefined8 *)
                  ((ulonglong)local_1f0 & 0xffffffff00000000 | (ulonglong)DAT_181a87d74);
      local_200 = DAT_181a87d70;
      local_208 = (undefined4 *)
                  ((ulonglong)local_208 & 0xffffffff00000000 |
                  (ulonglong)(DAT_181a87d68 - DAT_181a87d6c));
      local_1f8 = uVar18;
      FUN_180078d20(local_180);
      uVar19 = 0;
      if (0 < (int)uVar23) {
        do {
          uVar18 = 0;
          lVar9 = (&DAT_181af4a50)[uVar19];
          local_1a8 = &DAT_181af4a50 + uVar19;
          uVar22 = 0;
          uVar7 = 0;
          iVar24 = 0;
          if (0 < (int)DAT_181a87d68) {
            do {
              uVar21 = uVar18 + 1;
              if ((&DAT_181a87df0)[(longlong)iVar24 * 0xf] != lVar9) {
                uVar21 = uVar18;
              }
              uVar18 = uVar21;
              iVar24 = iVar24 + 1;
            } while (iVar24 < (int)DAT_181a87d68);
          }
          iVar24 = 0;
          if (0 < (int)DAT_181a87d74) {
            do {
              uVar21 = uVar22 + 1;
              if ((&DAT_181a8f5e8)[(longlong)iVar24 * 0xe] != lVar9) {
                uVar21 = uVar22;
              }
              uVar22 = uVar21;
              iVar24 = iVar24 + 1;
            } while (iVar24 < (int)DAT_181a87d74);
          }
          iVar24 = 0;
          if (0 < DAT_181a87d78) {
            do {
              uVar21 = uVar7 + 1;
              if ((&DAT_181a965a0)[(longlong)iVar24 * 5] != lVar9) {
                uVar21 = uVar7;
              }
              uVar7 = uVar21;
              iVar24 = iVar24 + 1;
            } while (iVar24 < DAT_181a87d78);
          }
          DAT_181ab4e38 = lVar9;
          uVar10 = FUN_1800ac260();
          iVar24 = FUN_1800b5480(uVar10,lVar9);
          if (iVar24 == 0) {
            puVar14 = (undefined *)0x0;
          }
          else {
            puVar14 = (undefined *)FUN_1800af580(iVar24);
          }
          puVar3 = (undefined4 *)*local_1a8;
          uVar10 = FUN_1800636c0("Pruefliste: Halter %s @%p, %d Namen:");
          puVar25 = &DAT_1801e96fc;
          if (puVar14 != (undefined *)0x0) {
            puVar25 = puVar14;
          }
          local_208 = puVar3;
          local_200 = uVar18;
          FUN_180002000(local_108,0xa0,uVar10,puVar25);
          uVar10 = local_180;
          FUN_18007a140(local_180,local_108,uVar18,FUN_180078e70);
          puVar8 = local_1a8;
          if (uVar22 != 0) {
            uVar16 = *local_1a8;
            uVar15 = FUN_1800636c0("Pruefliste: Nachbarn unter %p, %d Strings:");
            local_208 = (undefined4 *)
                        ((ulonglong)local_208 & 0xffffffff00000000 | (ulonglong)uVar22);
            FUN_180002000(local_108,0xa0,uVar15,uVar16);
            FUN_18007a140(uVar10,local_108,uVar22,FUN_180078de0);
          }
          if (uVar7 != 0) {
            uVar16 = *puVar8;
            uVar15 = FUN_1800636c0("Pruefliste: Sollprologe unter %p, %d Stueck:");
            local_208 = (undefined4 *)((ulonglong)local_208 & 0xffffffff00000000 | (ulonglong)uVar7)
            ;
            FUN_180002000(local_108,0xa0,uVar15,uVar16);
            FUN_18007a140(uVar10,local_108,uVar7,&DAT_180078f00);
          }
          uVar22 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar22;
          uVar18 = local_1b4;
        } while ((int)uVar22 < (int)uVar23);
      }
      if (uVar18 != 0) {
        DAT_181ab4e38 = 0;
        uVar16 = FUN_1800636c0("Pruefliste: ohne Halter (kein Objekt haelt den String):");
        FUN_18007a140(uVar10,uVar16,uVar18,FUN_180078e70);
      }
      uVar22 = DAT_181a98d88;
      uVar18 = DAT_181a98d84;
      uVar23 = DAT_181a98d80;
      if (DAT_181a98d80 == 0) {
        FUN_180078d20(uVar10,
                      "Pruefliste: keine Eintragsklasse - kein Halter, dessen Instanzen Modul, Funktion und Sollbytes tragen."
                     );
      }
      else {
        uVar7 = 0;
        iVar24 = 0;
        if (0 < (int)DAT_181a98d88) {
          do {
            uVar7 = (uVar7 + 1) - (uint)((&DAT_181a98e60)[(longlong)iVar24 * 0x38] == 0);
            iVar24 = iVar24 + 1;
            uVar10 = local_180;
          } while (iVar24 < (int)DAT_181a98d88);
        }
        uVar16 = FUN_1800af580(DAT_181a98d80);
        uVar15 = FUN_1800636c0(
                              "Pruefliste: DIE LISTE - Eintragsklasse %s (%08X), %d Instanzen, %d lesbar, %d mit Sollbytes:"
                              );
        local_1f0 = (undefined8 *)((ulonglong)local_1f0 & 0xffffffff00000000 | (ulonglong)uVar7);
        local_1f8 = uVar22;
        local_200 = uVar18;
        local_208 = (undefined4 *)((ulonglong)local_208 & 0xffffffff00000000 | (ulonglong)uVar23);
        FUN_180002000(local_108,200,uVar15,uVar16);
        FUN_18007a140(uVar10,local_108,DAT_181a98d88,FUN_180078bf0);
      }
    }
  }
  FUN_180143200(local_38 ^ (ulonglong)auStack552);
  return;
}

