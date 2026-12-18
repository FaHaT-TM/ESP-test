// FUN_180044b30  entry=00044b30 size=1695  (reached from rva 0004517d)


/* WARNING: Could not reconcile some variable overlaps */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044b30(ulonglong param_1,ulonglong param_2,int param_3,undefined (*param_4) [16],
                  undefined8 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  undefined8 unaff_RSI;
  ulonglong uVar10;
  undefined8 unaff_RDI;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined8 unaff_R12;
  undefined8 uVar13;
  undefined8 unaff_R15;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined (*pauStackX8) [16];
  undefined (*pauStackX16) [16];
  double local_res18 [2];
  undefined8 local_12e8;
  undefined (*local_12e0) [16];
  ulonglong local_12d8;
  undefined *local_12c8;
  double *local_12c0;
  undefined *local_12b8;
  undefined8 *local_12b0;
  undefined *local_12a8;
  undefined8 *local_12a0;
  undefined *local_1298;
  undefined *local_1290;
  undefined *local_1288;
  uint *local_1280;
  undefined *local_1278;
  undefined4 uStack4716;
  undefined8 local_1268;
  undefined4 uStack4704;
  undefined4 uStack4700;
  undefined4 uStack4696;
  uint uStack4692;
  uint local_1238 [32];
  undefined local_11b8 [16];
  undefined local_11a8 [3824];
  undefined local_2b8;
  undefined local_2b7 [16];
  undefined local_2a7 [16];
  undefined local_297 [16];
  undefined local_287 [16];
  undefined local_277 [16];
  undefined local_267 [16];
  undefined local_257 [15];
  undefined uStack584;
  undefined7 uStack583;
  undefined local_238 [480];
  ulonglong local_58;
  undefined8 uStack40;
  
  uStack40 = 0x180044b4d;
  local_res18[0]._0_4_ = param_3;
  lVar5 = FUN_180143670();
  uVar13 = param_5;
  lVar5 = -lVar5;
  local_58 = DAT_18028ec00 ^ (ulonglong)(&stack0xffffffffffffffe0 + lVar5);
  *param_4 = ZEXT816(0);
  *(undefined8 *)(&stack0x00000048 + lVar5) = param_5;
  param_4[1] = ZEXT816(0);
  param_4[2] = ZEXT816(0);
  param_4[3] = ZEXT816(0);
  param_4[4] = ZEXT816(0);
  param_4[5] = ZEXT816(0);
  param_4[6] = ZEXT816(0);
  *(undefined8 *)param_4[7] = 0;
  local_12e0 = param_4;
  local_12d8 = param_1;
  if (param_1 != 0) {
    *(undefined8 *)(&stack0x00001320 + lVar5) = unaff_RSI;
    *(undefined8 *)(&stack0x00001318 + lVar5) = unaff_RDI;
    *(undefined8 *)(&stack0x00001310 + lVar5) = unaff_R12;
    uVar10 = 10;
    if ((int)param_2 < 0xb) {
      uVar10 = param_2 & 0xffffffff;
    }
    *(undefined8 *)(&stack0x00001308 + lVar5) = unaff_R15;
    *(int *)(&stack0x00000038 + lVar5) = (int)uVar10;
    if (0x20000 < param_3) {
      local_res18[0]._0_4_ = 0x20000;
    }
    *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044c07;
    FUN_180174230(&DAT_180756d10,0);
    iVar2 = 0;
    iVar1 = iVar2;
    do {
      uVar11 = (ulonglong)(iVar1 + (int)(param_1 >> 3) * -0x864f & 0x3ffff);
      if (*(ulonglong *)(&DAT_180756d10 + uVar11 * 8) == param_1) break;
      if (*(ulonglong *)(&DAT_180756d10 + uVar11 * 8) == 0) {
        *(ulonglong *)(&DAT_180756d10 + uVar11 * 8) = param_1;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x40000);
    uStack4700 = 0;
    uStack4696 = 0;
    _DAT_18095ed40 = (ulonglong)uStack4692 << 0x20;
    uStack4704 = 0xffffffff;
    local_1268 = param_1;
    local_1268._0_4_ = (undefined4)param_1;
    local_1268._4_4_ = (undefined4)(param_1 >> 0x20);
    *(undefined4 *)(&stack0x00000030 + lVar5) = 1;
    DAT_18095ed30._0_4_ = (undefined4)local_1268;
    DAT_18095ed30._4_4_ = local_1268._4_4_;
    _DAT_18095ed38 = 0xffffffff;
    _DAT_18095ed3c = 0;
    *(undefined4 *)(&stack0x00000034 + lVar5) = 0;
    *(undefined8 *)(&stack0x00000050 + lVar5) = 0;
    *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044c8e;
    QueryPerformanceCounter((LARGE_INTEGER *)(&stack0x00000050 + lVar5));
    local_12e8 = 0;
    *(undefined8 *)(&stack0x00000058 + lVar5) = 0;
    *(undefined4 *)(&stack0x0000003c + lVar5) = 0;
    *(undefined4 *)(&stack0x00000044 + lVar5) = 0;
    *(undefined4 *)(&stack0x00000040 + lVar5) = 0;
    DAT_180756d04 = 0;
    DAT_180756d08 = 0;
    if (0 < *(int *)(&stack0x00000030 + lVar5)) {
      do {
        if (0x1f < *(int *)(&stack0x00000034 + lVar5)) break;
        if ((int)(&DAT_18095ed40)[(longlong)iVar2 * 6] < (int)uVar10) {
          local_12b0 = &DAT_18095ed30 + (longlong)iVar2 * 3;
          local_12c8 = &stack0x00000030 + lVar5;
          local_12c0 = local_res18;
          local_12b8 = &stack0x0000003c + lVar5;
          uVar13 = *local_12b0;
          local_12a8 = &stack0x00000034 + lVar5;
          local_12a0 = &local_12e8;
          local_1298 = &stack0x00000044 + lVar5;
          local_1290 = &stack0x00000058 + lVar5;
          local_1288 = &stack0x00000040 + lVar5;
          local_1280 = local_1238;
          local_1278 = local_11b8;
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044d5f;
          uVar6 = FUN_1800ac260();
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044d6d;
          iVar2 = FUN_1800b5480(uVar6,uVar13);
          if (iVar2 != 0) {
            *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044d7c;
            lVar7 = FUN_180043900();
            if (*(char *)(lVar7 + 9) == '\0') {
              if (*(char *)(lVar7 + 8) == '\0') {
                uVar8 = *(uint *)(lVar7 + 4);
                iVar2 = 0xc;
                if (uVar8 == 0) {
                  *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044da3;
                  iVar2 = FUN_1800b4de0(uVar6,uVar13);
                  if (0x3ff < iVar2 - 1U) goto LAB_180044e32;
                  goto LAB_180044db0;
                }
LAB_180044ddd:
                if (0x800 < uVar8) {
LAB_180044de5:
                  uVar8 = 0x800;
                }
                uVar3 = iVar2 + 4;
                while (uVar3 <= uVar8) {
                  *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044e02;
                  lVar7 = FUN_1800b5780(uVar6,uVar13,iVar2);
                  if (lVar7 != 0) {
                    *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044e15;
                    iVar1 = FUN_1800b5480(uVar6,lVar7);
                    if (iVar1 != 0) {
                      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044e27;
                      FUN_180043680(&local_12c8,iVar2);
                    }
                  }
                  uVar3 = iVar2 + 8;
                  iVar2 = iVar2 + 4;
                }
              }
              else {
LAB_180044db0:
                *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044dbb;
                iVar2 = FUN_1800b4de0(uVar6,uVar13);
                if (-1 < iVar2) {
                  if (0x400 < iVar2) {
                    iVar2 = 0x10;
                    goto LAB_180044de5;
                  }
                  uVar8 = iVar2 * 4 + 0x10;
                  if (uVar8 != 0) {
                    iVar2 = 0x10;
                    goto LAB_180044ddd;
                  }
                }
              }
            }
          }
LAB_180044e32:
          uVar10 = (ulonglong)*(uint *)(&stack0x00000038 + lVar5);
          iVar2 = *(int *)(&stack0x0000003c + lVar5);
        }
        iVar2 = iVar2 + 1;
        *(int *)(&stack0x0000003c + lVar5) = iVar2;
      } while (iVar2 < *(int *)(&stack0x00000030 + lVar5));
      uVar13 = *(undefined8 *)(&stack0x00000048 + lVar5);
      param_1 = local_12d8;
      param_4 = local_12e0;
    }
    iVar1 = -1;
    *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044e69;
    uVar15 = FUN_180043020(*(undefined8 *)(&stack0x00000050 + lVar5));
    uVar6 = local_12e8;
    uVar14 = *(undefined4 *)(&stack0x00000030 + lVar5);
    *(undefined4 *)((longlong)&param_5 + lVar5) = *(undefined4 *)(&stack0x00000040 + lVar5);
    *(undefined8 *)((longlong)local_res18 + lVar5 + 8) = *(undefined8 *)(&stack0x00000058 + lVar5);
    *(undefined4 *)((longlong)local_res18 + lVar5) = DAT_180756d08;
    *(undefined4 *)((longlong)&pauStackX16 + lVar5) = DAT_180756d04;
    *(undefined4 *)((longlong)&pauStackX8 + lVar5) = *(undefined4 *)(&stack0x00000044 + lVar5);
    *(undefined8 *)((longlong)local_res18 + lVar5 + -0x18) = local_12e8;
    *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044ec0;
    FUN_180045280((int)uVar15,uVar6,(int)uVar15,uVar13,
                  "Waffendefinition: Suche %.1f ms fuer %d Objekte - davon Form %.1f ms (%d Proben, %d gross genug, %d ueber NameUndKaliber), Lesen %.1f ms (%d Lesungen)."
                  ,uVar15,uVar14);
    iVar2 = *(int *)(&stack0x00000034 + lVar5);
    if (iVar2 == 0) {
      *(undefined4 *)((longlong)local_res18 + lVar5 + -0x18) =
           *(undefined4 *)(&stack0x00000030 + lVar5);
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044ee5;
      FUN_180045280(uVar13,
                    "Waffendefinition: keine Definition in %d Schritten von %llX (%d Objekte).",
                    uVar10,param_1);
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044efd;
      FUN_180043600(&DAT_18074ab90,"Waffendefinition: nicht gefunden (%d Objekte).",
                    *(undefined4 *)(&stack0x00000030 + lVar5));
    }
    else {
      local_238[0] = 0;
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044f23;
      FUN_180174230(local_238 + 1,0,0x1df);
      uVar10 = 0;
      iVar9 = 0;
      if (0 < iVar2) {
        do {
          lVar7 = (longlong)iVar9;
          iVar4 = *(int *)(&DAT_18095ed38 + (longlong)(int)local_1238[lVar7] * 0x18);
          if (iVar4 < 0) {
            iVar4 = 0;
          }
          else {
            *(undefined4 *)(&stack0x00000038 + lVar5) = 0;
            uVar13 = (&DAT_18095ed30)[(longlong)iVar4 * 3];
            *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044f70;
            FUN_180043430(uVar13,&stack0x00000038 + lVar5);
            iVar4 = *(int *)(&stack0x00000038 + lVar5);
            iVar2 = *(int *)(&stack0x00000034 + lVar5);
          }
          if (iVar1 < iVar4) {
            local_1238[0] = local_1238[lVar7];
            iVar1 = iVar4;
          }
          if (uVar10 < 0x1b0) {
            *(int *)((longlong)&pauStackX8 + lVar5) = iVar4;
            puVar12 = &DAT_18017ac33;
            *(undefined **)((longlong)local_res18 + lVar5 + -0x18) = local_11a8 + lVar7 * 0x78;
            if (iVar9 != 0) {
              puVar12 = &DAT_1801e69a8;
            }
            *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180044fde;
            iVar4 = FUN_180002000(local_238 + uVar10,0x1e0 - uVar10,"%s\"%s\" %d",puVar12);
            iVar2 = *(int *)(&stack0x00000034 + lVar5);
            uVar10 = uVar10 + (longlong)iVar4;
          }
          iVar9 = iVar9 + 1;
          param_4 = local_12e0;
        } while (iVar9 < iVar2);
      }
      uVar13 = *(undefined8 *)(&stack0x00000048 + lVar5);
      if (1 < iVar2) {
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180045020;
        FUN_180045280(uVar13,
                      "Waffendefinition: %d Definitionen erreichbar (Name, Stapelinhalt) - %s.",
                      iVar2,local_238);
      }
      uVar8 = local_1238[0];
      for (iVar2 = 0; (0 < (int)uVar8 && (iVar2 < 10)); iVar2 = iVar2 + 1) {
        *(undefined4 *)((longlong)&local_1268 + (longlong)iVar2 * 4) =
             *(undefined4 *)(&DAT_18095ed3c + (ulonglong)uVar8 * 0x18);
        uVar8 = *(uint *)(&DAT_18095ed38 + (ulonglong)uVar8 * 0x18);
      }
      uVar10 = 0;
      *(int *)(param_4[4] + 4) = iVar2;
      if (0 < iVar2) {
        do {
          *(undefined4 *)(param_4[4] + uVar10 * 4 + 0xc) = (&uStack4716)[iVar2 - (int)uVar10];
          uVar8 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar8;
        } while ((int)uVar8 < iVar2);
      }
      uVar6 = (&DAT_18095ed30)[(longlong)(int)local_1238[0] * 3];
      *(undefined8 *)(*param_4 + 8) = uVar6;
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180045093;
      FUN_1800453b0(uVar6,param_4);
      uVar6 = *(undefined8 *)(*param_4 + 8);
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18004509c;
      uVar14 = FUN_180043bc0(uVar6);
      *(undefined4 *)param_4[4] = uVar14;
      (*param_4)[0] = 1;
      uVar11 = 0;
      local_2b8 = 0;
      uVar10 = 0;
      local_257 = SUB1615(ZEXT816(0),0);
      uStack584 = 0;
      uStack583 = 0;
      local_2b7 = ZEXT816(0);
      local_2a7 = ZEXT816(0);
      local_297 = ZEXT816(0);
      local_287 = ZEXT816(0);
      local_277 = ZEXT816(0);
      local_267 = ZEXT816(0);
      if (0 < iVar2) {
        do {
          if (0x6b < uVar11) break;
          uVar14 = *(undefined4 *)(param_4[4] + uVar10 * 4 + 0xc);
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18004511c;
          iVar1 = FUN_180002000(local_2b7 + (uVar11 - 1),0x78 - uVar11," +0x%X",uVar14);
          uVar8 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar8;
          uVar11 = uVar11 + (longlong)iVar1;
        } while ((int)uVar8 < iVar2);
      }
      uVar6 = *(undefined8 *)(*param_4 + 8);
      *(double *)((longlong)local_res18 + lVar5) = (double)*(float *)param_4[4];
      *(undefined (**) [16])((longlong)&pauStackX16 + lVar5) = param_4[3];
      *(undefined (**) [16])((longlong)&pauStackX8 + lVar5) = param_4[1];
      *(undefined4 *)((longlong)local_res18 + lVar5 + -0x18) =
           *(undefined4 *)(&stack0x00000030 + lVar5);
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18004516b;
      FUN_180045280(uVar13,
                    "Waffendefinition: %llX ueber%s (%d Objekte durchsucht) - Name \"%s\", Kaliber \"%s\", Feuerrate %.0f."
                    ,uVar6,&local_2b8);
      *(undefined **)((longlong)local_res18 + lVar5 + -0x18) = &local_2b8;
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x180045190;
      FUN_180043600(&DAT_18074ab90,"Waffendefinition: %s %s (Kette%s).",param_4[1],param_4[3]);
    }
  }
  *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x1800451c1;
  FUN_180143200(local_58 ^ (ulonglong)(&stack0xffffffffffffffe0 + lVar5));
  return;
}

