// FUN_1800345a0  entry=000345a0 size=13197  (reached from rva 000345a0)


/* WARNING: Removing unreachable block (ram,0x000180036798) */
/* WARNING: Removing unreachable block (ram,0x00018003695f) */
/* WARNING: Removing unreachable block (ram,0x000180036363) */
/* WARNING: Removing unreachable block (ram,0x00018003637a) */
/* WARNING: Removing unreachable block (ram,0x0001800368ca) */
/* WARNING: Removing unreachable block (ram,0x0001800366ee) */
/* WARNING: Removing unreachable block (ram,0x000180034ba2) */
/* WARNING: Removing unreachable block (ram,0x000180034bcb) */
/* WARNING: Removing unreachable block (ram,0x000180034bce) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Could not reconcile some variable overlaps */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800345a0(longlong **param_1,longlong param_2,undefined (*param_3) [16],uint param_4)

{
  longlong **pplVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  double *pdVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined uVar19;
  uint uVar20;
  uint uVar21;
  ushort uVar22;
  char *pcVar23;
  int iVar24;
  longlong lVar25;
  double dVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  float fVar30;
  bool bVar31;
  float extraout_XMM0_Da;
  float fVar32;
  double extraout_XMM0_Qa;
  undefined extraout_XMM0 [16];
  undefined extraout_XMM0_00 [16];
  undefined auVar33 [16];
  double dVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  undefined *in_stack_fffffffffffffeb8;
  undefined4 local_124;
  double local_120;
  undefined4 uStack271;
  undefined2 uStack267;
  undefined uStack265;
  uint local_108;
  double local_100;
  ulonglong local_f8;
  undefined4 local_f0;
  uint local_d0 [2];
  undefined local_c8 [16];
  
  if (0x14 < (int)param_4) {
    uVar13 = FUN_1800338d0(param_1,"zu tief");
    return uVar13;
  }
  if (*(int *)(*param_1 + 1) < (int)param_4) {
    *(uint *)(*param_1 + 1) = param_4;
  }
  pplVar1 = param_1 + 0xc3;
  *pplVar1 = (longlong *)((longlong)*pplVar1 + -1);
  uVar39 = 0;
  uVar40 = 0;
  uVar41 = 0;
  uVar42 = 0;
  uVar35 = 0;
  uVar36 = 0;
  uVar37 = 0;
  uVar38 = 0;
  uVar43 = 0;
  uVar44 = 0;
  uVar45 = 0;
  uVar46 = 0;
  uVar47 = 0;
  uVar48 = 0;
  uVar49 = 0;
  uVar50 = 0;
  if (*pplVar1 != (longlong *)0x0) {
    uVar51 = (undefined4)DAT_1801f3b60;
    uVar52 = (undefined4)((ulonglong)DAT_1801f3b60 >> 0x20);
    uVar55 = (undefined4)DAT_1801f3b70;
    uVar56 = (undefined4)((ulonglong)DAT_1801f3b70 >> 0x20);
    uVar20 = 0;
    uVar53 = (undefined4)DAT_1801f3b68;
    uVar54 = (undefined4)((ulonglong)DAT_1801f3b68 >> 0x20);
    uVar57 = (undefined4)DAT_1801f3b78;
    uVar58 = (undefined4)((ulonglong)DAT_1801f3b78 >> 0x20);
    local_124 = 0;
    local_108 = 0;
    local_120 = 0.0;
    local_100 = 0.0;
    local_f0 = 0;
    do {
      **param_1 = **param_1 + 1;
      if (*(uint *)(param_2 + 0x1c70) <= uVar20) {
        uVar13 = FUN_1800338d0(param_1,"pc %u ausserhalb",uVar20);
        return uVar13;
      }
      uVar16 = (ulonglong)*(byte *)(param_2 + 0xc70 + (ulonglong)uVar20);
      lVar25 = uVar16 * 0x20;
      uVar29 = (byte)(&DAT_1801eff22)[lVar25] + uVar20;
      if ((&DAT_1801eff23)[lVar25] == '\b') {
        if (uVar20 + 1 < *(uint *)(param_2 + 0x1c70)) {
          cVar10 = FUN_180039700(param_1,param_2);
          goto joined_r0x000180034749;
        }
        pcVar23 = "Mischer abgeschnitten";
        goto LAB_180034f1d;
      }
      uVar6 = *(ushort *)(&DAT_1801eff20 + lVar25);
      if ((short)uVar6 < 0) {
        uVar13 = FUN_1800338d0(param_1,"Opcode %02X unbekannt (pc %u)",uVar16,uVar20);
        return uVar13;
      }
      local_c8 = local_c8 & (undefined  [16])0xffffffffffffffff;
      uVar15 = 0;
      if ((&DAT_1801eff24)[lVar25] != '\0') {
        iVar12 = FUN_180039a70(param_2,uVar20);
        if (iVar12 != 0) {
          uVar15 = (ulonglong)local_c8._0_8_;
          goto LAB_1800347ae;
        }
LAB_1800377e0:
        pcVar23 = "Operand fehlt";
        goto LAB_180034f1d;
      }
LAB_1800347ae:
      if ((1 < (byte)(&DAT_1801eff24)[lVar25]) &&
         (iVar12 = FUN_180039a70(param_2,uVar20), iVar12 == 0)) goto LAB_1800377e0;
      iVar12 = (int)(short)uVar6;
      if ((ushort)(uVar6 - 0x1a) < 0x14) {
        uVar16 = (ulonglong)(iVar12 - 2U & 3);
        if (*(char *)(param_2 + 0x678 + uVar16 * 0x10) == '\0') goto LAB_180034836;
        pdVar5 = (double *)(param_2 + 0x670 + uVar16 * 0x10);
        uVar35 = *(uint *)pdVar5;
        uVar36 = *(uint *)((longlong)pdVar5 + 4);
        local_120 = *pdVar5;
        uVar37 = *(uint *)(pdVar5 + 1);
        uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
        local_124 = (undefined4)*(undefined8 *)(param_2 + 0x678 + uVar16 * 0x10);
        goto LAB_18003484d;
      }
      if ((ushort)(uVar6 - 0x3b) < 0x14) {
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        *(undefined (*) [16])(param_2 + 0x670 + (ulonglong)(uVar6 - 0x3b & 3) * 0x10) =
             CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
        goto LAB_180034f05;
      }
      uVar28 = (uint)uVar15;
      switch(uVar6) {
      case 0:
      case 0xc0:
        break;
      case 1:
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (0x5f < *(int *)(param_2 + 0x668)) goto LAB_180034859;
        *(undefined8 *)(param_2 + 0x68 + lVar25 * 0x10) = 0;
LAB_18003493e:
        lVar14 = lVar25 * 2;
        *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
        goto LAB_180034943;
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (0x5f < *(int *)(param_2 + 0x668)) goto LAB_180034859;
        *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = (ulonglong)(iVar12 - 3);
        *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
LAB_180034991:
        *(undefined4 *)(param_2 + 0x71 + lVar25 * 0x10) = uStack271;
        *(undefined2 *)(param_2 + 0x75 + lVar25 * 0x10) = uStack267;
        *(undefined *)(param_2 + 0x77 + lVar25 * 0x10) = uStack265;
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 9:
      case 10:
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          *(longlong *)(param_2 + 0x68 + lVar25 * 0x10) = (longlong)(iVar12 + -9);
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 2;
          goto LAB_180034991;
        }
        goto LAB_180034859;
      case 0xb:
      case 0xc:
      case 0xd:
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        uVar15 = (ulonglong)(uint)(float)(iVar12 + -0xb);
        if (0x5f < *(int *)(param_2 + 0x668)) goto LAB_180034859;
LAB_180034a13:
        *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = uVar15;
        *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
LAB_180034a1d:
        *(undefined4 *)(param_2 + 0x71 + lVar25 * 0x10) = uStack271;
        *(undefined2 *)(param_2 + 0x75 + lVar25 * 0x10) = uStack267;
        *(undefined *)(param_2 + 0x77 + lVar25 * 0x10) = uStack265;
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 0xe:
      case 0xf:
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          *(double *)(param_2 + 0x68 + lVar25 * 0x10) = (double)(iVar12 + -0xe);
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 2;
          goto LAB_180034a1d;
        }
        goto LAB_180034859;
      case 0x10:
      case 0x11:
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          uVar15 = uVar15 & 0xffffffff;
          goto LAB_180034a13;
        }
        goto LAB_180034859;
      case 0x12:
      case 0x13:
      case 0x14:
      case 0xe6:
      case 0xe7:
        if ((ushort)(uVar6 - 0xe6) < 2) {
          dVar26 = (double)(*(longlong *)(param_2 + 0x48) + 0x38);
          local_c8 = local_c8 & (undefined  [16])0xffffffffffffffff;
          if ((DAT_1806d1aa0 == 0) || (cVar10 = FUN_1800b55f0(), cVar10 == '\0')) {
            if (((ulonglong)DAT_18028e628 <= (ulonglong)dVar26) &&
               ((ulonglong)dVar26 < (ulonglong)DAT_18028e630)) {
              uVar13 = FUN_1800ac260();
              cVar10 = FUN_1800b55f0(uVar13);
              if (cVar10 != '\0') goto LAB_180034b24;
            }
          }
          else {
LAB_180034b24:
            if ((((0x10000 < (ulonglong)local_c8._0_8_) &&
                 (((ulonglong)local_c8._0_8_ < (ulonglong)DAT_18028e628 ||
                  ((ulonglong)DAT_18028e640 <= (ulonglong)local_c8._0_8_)))) &&
                ((DAT_1806d1aa0 == 0 || (cVar10 = FUN_1800b55f0(), cVar10 == '\0')))) &&
               (((ulonglong)DAT_18028e628 <= (ulonglong)local_c8._0_8_ &&
                ((ulonglong)local_c8._0_8_ < (ulonglong)DAT_18028e630)))) {
              uVar13 = FUN_1800ac260();
              FUN_1800b55f0(uVar13);
            }
          }
          uVar28 = 0xffffffff;
        }
        if ((int)uVar28 < 0) {
          uVar13 = FUN_1800338d0(param_1,"resolved_references #%lld",uVar15);
          return uVar13;
        }
        iVar12 = FUN_180039b50((longlong *)(param_2 + 0x48));
        uVar16 = FUN_180039cf0();
        if ((iVar12 == 6) || (iVar12 == 0xb)) {
          uVar16 = uVar16 & 0xffffffff;
LAB_180034c33:
          uVar19 = 1;
        }
        else {
          if ((iVar12 - 7U & 0xfffffffd) != 0) {
            if ((((iVar12 != 0x12) && (iVar12 != 1)) && (iVar12 != 100)) && (iVar12 != 0x67)) {
              uVar13 = FUN_1800338d0(param_1,"ldc Tag %u",iVar12);
              return uVar13;
            }
            uVar16 = 0;
            goto LAB_180034c33;
          }
          uVar19 = 2;
        }
        if (0x5f < *(int *)(param_2 + 0x668)) goto LAB_180034859;
        *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
             CONCAT115(uStack265,CONCAT213(uStack267,CONCAT49(uStack271,CONCAT18(uVar19,uVar16))));
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0xe0:
      case 0xed:
        if ((uVar28 < 0x60) &&
           (uVar15 = uVar15 & 0xffffffff, *(char *)(param_2 + 0x678 + uVar15 * 0x10) != '\0')) {
          pdVar5 = (double *)(param_2 + 0x670 + uVar15 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x678 + uVar15 * 0x10);
          goto LAB_18003484d;
        }
LAB_180034836:
        cVar10 = FUN_1800338d0(param_1,"lokale Variable %u ungesetzt");
        goto LAB_180034845;
      default:
        uVar13 = FUN_1800338d0(param_1,"Opcode %s (pc %u)",(&PTR_s_iushr_1801eff38)[uVar16 * 4],
                               uVar20);
        return uVar13;
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0xe2:
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
        }
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
        }
        local_d0[0] = 0;
        if (((ulonglong)DAT_18028e628 <= (ulonglong)local_120) &&
           ((ulonglong)local_120 < (ulonglong)DAT_18028e630)) {
          dVar26 = (double)((longlong)local_120 + 0xc);
          if ((DAT_1806d1aa0 == 0) ||
             (cVar10 = FUN_1800b55f0(DAT_1806d1aa0,dVar26,local_d0,4), auVar33 = extraout_XMM0,
             cVar10 == '\0')) {
            if (((ulonglong)DAT_18028e628 <= (ulonglong)dVar26) &&
               ((ulonglong)dVar26 < (ulonglong)DAT_18028e630)) {
              uVar13 = FUN_1800ac260();
              cVar10 = FUN_1800b55f0(uVar13,dVar26,local_d0,4);
              auVar33 = extraout_XMM0_00;
              if (cVar10 != '\0') goto LAB_18003773e;
            }
          }
          else {
LAB_18003773e:
            if ((-1 < (int)SUB84(local_100,0)) && (SUB84(local_100,0) < local_d0[0])) {
              iVar24 = 6;
              if (uVar6 != 0xe2) {
                iVar24 = iVar12 + -0x2e;
              }
              local_c8 = auVar33 & (undefined  [16])0x0;
              FUN_180037e10("IJFDLBCSBudget erschoepft"[iVar24]);
              in_stack_fffffffffffffeb8 = local_c8;
              cVar10 = FUN_180037e80(param_1,local_120);
              if (cVar10 == '\0') {
                return 0;
              }
              if (0x5f < *(int *)(param_2 + 0x668)) goto LAB_180034859;
              *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
                   local_c8;
              *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
              break;
            }
          }
        }
        pcVar23 = "Arrayzugriff";
        goto LAB_180034f1d;
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if (0x5f < uVar15) {
          uVar13 = FUN_1800338d0(param_1,"lokale %lld",uVar15);
          return uVar13;
        }
        *(undefined (*) [16])(param_2 + (uVar15 + 0x67) * 0x10) =
             CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
        break;
      case 0x57:
        iVar12 = *(int *)(param_2 + 0x668);
        if (0 < iVar12) {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
          break;
        }
        pcVar23 = "Stapel leer";
        goto LAB_180034860;
      case 0x58:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = *(undefined4 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if ((char)local_124 == '\x01') {
          iVar12 = *(int *)(param_2 + 0x668);
          if (iVar12 < 1) {
            pcVar23 = "Stapel leer";
            goto LAB_180034860;
          }
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        break;
      case 0x59:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
LAB_180037837:
          pcVar23 = "Stapel leer";
          goto LAB_180034f1d;
        }
        if (0x5f < iVar12) goto LAB_180034859;
        *(undefined (*) [16])(param_2 + 0x68 + (longlong)iVar12 * 0x10) =
             *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 0x5a:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
LAB_180035181:
        if ((int)lVar25 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = (int)lVar25 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + lVar25 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + lVar25 * 0x10);
        }
        goto LAB_1800351c8;
      case 0x5b:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = *(uint *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        lVar25 = (longlong)iVar12;
        if ((char)local_108 == '\x02') goto joined_r0x0001800352dd;
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          puVar3 = (undefined4 *)(param_2 + 0x58 + lVar25 * 0x10);
          uVar43 = *puVar3;
          uVar44 = puVar3[1];
          uVar45 = puVar3[2];
          uVar46 = puVar3[3];
          local_f0 = (undefined4)*(undefined8 *)(param_2 + 0x60 + lVar25 * 0x10);
        }
        if (*(int *)(param_2 + 0x668) < 0x60) {
          *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
               CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
          *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        }
        else {
          cVar10 = FUN_1800338d0(param_1,"Stapel voll");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (0x5f < iVar12) goto LAB_1800351d4;
LAB_18003536c:
        *(undefined (*) [16])(param_2 + 0x68 + (longlong)iVar12 * 0x10) =
             CONCAT412(uVar46,CONCAT48(uVar45,CONCAT44(uVar44,uVar43)));
        goto LAB_1800351f5;
      case 0x5c:
        iVar12 = *(int *)(param_2 + 0x668);
        lVar25 = (longlong)iVar12;
        if (iVar12 < 1) goto LAB_180037837;
        local_124 = *(undefined4 *)(param_2 + 0x60 + lVar25 * 0x10);
        pdVar5 = (double *)(param_2 + 0x58 + lVar25 * 0x10);
        uVar35 = *(uint *)pdVar5;
        uVar36 = *(uint *)((longlong)pdVar5 + 4);
        local_120 = *pdVar5;
        uVar37 = *(uint *)(pdVar5 + 1);
        uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
        if ((char)local_124 == '\x02') {
          if (iVar12 < 0x60) {
            *(undefined (*) [16])(param_2 + 0x68 + lVar25 * 0x10) =
                 *(undefined (*) [16])(param_2 + 0x58 + lVar25 * 0x10);
            *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
          }
          else {
            cVar10 = FUN_1800338d0(param_1,"Stapel voll");
            if (cVar10 == '\0') {
              return 0;
            }
            local_120 = (double)CONCAT44(uVar36,uVar35);
          }
        }
        else {
          if (iVar12 < 2) goto LAB_180037837;
          puVar4 = (uint *)(param_2 + 0x48 + lVar25 * 0x10);
          uVar39 = *puVar4;
          uVar40 = puVar4[1];
          uVar41 = puVar4[2];
          uVar42 = puVar4[3];
          if (iVar12 < 0x60) {
            puVar3 = (undefined4 *)(param_2 + 0x48 + lVar25 * 0x10);
            uVar7 = puVar3[1];
            uVar8 = puVar3[2];
            uVar9 = puVar3[3];
            puVar2 = (undefined4 *)(param_2 + 0x68 + lVar25 * 0x10);
            *puVar2 = *puVar3;
            puVar2[1] = uVar7;
            puVar2[2] = uVar8;
            puVar2[3] = uVar9;
            *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
          }
          else {
            cVar10 = FUN_1800338d0(param_1,"Stapel voll");
            if (cVar10 == '\0') {
              return 0;
            }
          }
          if (*(int *)(param_2 + 0x668) < 0x60) {
            *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
                 CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
            *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
          }
          else {
            cVar10 = FUN_1800338d0(param_1,"Stapel voll");
            if (cVar10 == '\0') {
              return 0;
            }
          }
          local_120 = (double)CONCAT44(uVar36,uVar35);
          local_100 = (double)CONCAT44(uVar40,uVar39);
          local_108 = uVar41;
        }
        break;
      case 0x5d:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = *(undefined4 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        lVar25 = (longlong)iVar12;
        if ((char)local_124 == '\x02') goto LAB_180035181;
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + lVar25 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + lVar25 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          puVar3 = (undefined4 *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar43 = *puVar3;
          uVar44 = puVar3[1];
          uVar45 = puVar3[2];
          uVar46 = puVar3[3];
          local_f0 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        lVar25 = (longlong)iVar12;
joined_r0x0001800356e6:
        if (iVar12 < 0x60) {
          *(undefined (*) [16])(param_2 + 0x68 + lVar25 * 0x10) =
               CONCAT412(uVar42,CONCAT48(uVar41,CONCAT44(uVar40,uVar39)));
          *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        }
        else {
          pcVar23 = "Stapel voll";
LAB_1800356ef:
          cVar10 = FUN_1800338d0(param_1,pcVar23);
          if (cVar10 == '\0') {
            return 0;
          }
        }
LAB_180035712:
        if (*(int *)(param_2 + 0x668) < 0x60) {
          *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
               CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
          goto LAB_18003558c;
        }
LAB_180035722:
        cVar10 = FUN_1800338d0(param_1,"Stapel voll");
        if (cVar10 == '\0') {
          return 0;
        }
LAB_180035592:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 0x60) goto LAB_18003536c;
        goto LAB_1800351d4;
      case 0x5e:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = *(undefined4 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = *(uint *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if (((char)local_124 != '\x02') || ((char)local_108 != '\x02')) {
          iVar12 = *(int *)(param_2 + 0x668);
          lVar25 = (longlong)iVar12;
          if ((char)local_124 == '\x02') {
            if (iVar12 < 1) {
              pcVar23 = "Stapel leer";
              goto LAB_1800356ef;
            }
            *(int *)(param_2 + 0x668) = iVar12 + -1;
            puVar3 = (undefined4 *)(param_2 + 0x58 + lVar25 * 0x10);
            uVar43 = *puVar3;
            uVar44 = puVar3[1];
            uVar45 = puVar3[2];
            uVar46 = puVar3[3];
            local_f0 = (undefined4)*(undefined8 *)(param_2 + 0x60 + lVar25 * 0x10);
            goto LAB_180035712;
          }
          if (iVar12 < 1) {
            cVar10 = FUN_1800338d0(param_1,"Stapel leer");
            if (cVar10 == '\0') {
              return 0;
            }
          }
          else {
            *(int *)(param_2 + 0x668) = iVar12 + -1;
            local_f0 = *(undefined4 *)(param_2 + 0x60 + lVar25 * 0x10);
            puVar3 = (undefined4 *)(param_2 + 0x58 + lVar25 * 0x10);
            uVar43 = *puVar3;
            uVar44 = puVar3[1];
            uVar45 = puVar3[2];
            uVar46 = puVar3[3];
          }
          iVar12 = *(int *)(param_2 + 0x668);
          lVar25 = (longlong)iVar12;
          if ((char)local_f0 == '\x02') goto joined_r0x0001800356e6;
          if (iVar12 < 1) {
            cVar10 = FUN_1800338d0(param_1,"Stapel leer");
            if (cVar10 == '\0') {
              return 0;
            }
          }
          else {
            *(int *)(param_2 + 0x668) = iVar12 + -1;
            puVar3 = (undefined4 *)(param_2 + 0x58 + lVar25 * 0x10);
            uVar47 = *puVar3;
            uVar48 = puVar3[1];
            uVar49 = puVar3[2];
            uVar50 = puVar3[3];
          }
          if (*(int *)(param_2 + 0x668) < 0x60) {
            *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
                 CONCAT412(uVar42,CONCAT48(uVar41,CONCAT44(uVar40,uVar39)));
            *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
          }
          else {
            cVar10 = FUN_1800338d0(param_1,"Stapel voll");
            if (cVar10 == '\0') {
              return 0;
            }
          }
          if (*(int *)(param_2 + 0x668) < 0x60) {
            *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
                 CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
            *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
          }
          else {
            cVar10 = FUN_1800338d0(param_1,"Stapel voll");
            if (cVar10 == '\0') {
              return 0;
            }
          }
          if (0x5f < *(int *)(param_2 + 0x668)) goto LAB_180035722;
          *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
               CONCAT412(uVar50,CONCAT48(uVar49,CONCAT44(uVar48,uVar47)));
LAB_18003558c:
          *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
          goto LAB_180035592;
        }
LAB_1800351c8:
        iVar12 = *(int *)(param_2 + 0x668);
        lVar25 = (longlong)iVar12;
joined_r0x0001800352dd:
        if (iVar12 < 0x60) {
          *(undefined (*) [16])(param_2 + 0x68 + lVar25 * 0x10) =
               CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
LAB_1800351f5:
          *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        }
        else {
LAB_1800351d4:
          cVar10 = FUN_1800338d0(param_1,"Stapel voll");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        if (*(int *)(param_2 + 0x668) < 0x60) {
          *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
               CONCAT412(uVar42,CONCAT48(uVar41,CONCAT44(uVar40,uVar39)));
          *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        }
        else {
          cVar10 = FUN_1800338d0(param_1,"Stapel voll");
LAB_180034845:
          if (cVar10 == '\0') {
            return 0;
          }
        }
LAB_18003484d:
        if (0x5f < *(int *)(param_2 + 0x668)) goto LAB_180034859;
        *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
             CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 0x5f:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if (*(int *)(param_2 + 0x668) < 0x60) {
          *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
               CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
          *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        }
        else {
          cVar10 = FUN_1800338d0(param_1,"Stapel voll");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (0x5f < iVar12) goto LAB_180034859;
LAB_180034dc4:
        *(undefined (*) [16])(param_2 + 0x68 + (longlong)iVar12 * 0x10) =
             CONCAT412(uVar42,CONCAT48(uVar41,CONCAT44(uVar40,uVar39)));
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 0x60:
      case 100:
      case 0x68:
      case 0x6c:
      case 0x70:
      case 0x78:
      case 0x7a:
      case 0x7c:
      case 0x7e:
      case 0x80:
      case 0x82:
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0(param_1);
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
          local_100._0_4_ = uVar39;
        }
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0();
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
        }
        uVar20 = SUB84(local_120,0);
        bVar11 = (byte)local_100._0_4_;
        switch(iVar12) {
        case 0x60:
          uVar20 = local_100._0_4_ + uVar20;
          break;
        default:
          uVar20 = uVar20 >> (bVar11 & 0x1f);
          break;
        case 100:
          uVar20 = uVar20 - local_100._0_4_;
          break;
        case 0x68:
          uVar20 = local_100._0_4_ * uVar20;
          break;
        case 0x6c:
          if (local_100._0_4_ == 0) {
LAB_180037847:
            pcVar23 = "Division durch 0";
            goto LAB_180034f1d;
          }
          if ((uVar20 != 0x80000000) || (local_100._0_4_ != 0xffffffff)) {
            uVar20 = (int)uVar20 / (int)local_100._0_4_;
          }
          break;
        case 0x70:
          if (local_100._0_4_ == 0) goto LAB_180037847;
          if ((uVar20 == 0x80000000) && (local_100._0_4_ == 0xffffffff)) {
            uVar20 = 0;
          }
          else {
            uVar20 = (int)uVar20 % (int)local_100._0_4_;
          }
          break;
        case 0x78:
          uVar20 = uVar20 << (bVar11 & 0x1f);
          break;
        case 0x7a:
          uVar20 = (int)uVar20 >> (bVar11 & 0x1f);
          break;
        case 0x7e:
          uVar20 = local_100._0_4_ & uVar20;
          break;
        case 0x80:
          uVar20 = local_100._0_4_ | uVar20;
          break;
        case 0x82:
          uVar20 = local_100._0_4_ ^ uVar20;
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          uVar15 = (ulonglong)uVar20;
          goto LAB_180034a13;
        }
        goto LAB_180034859;
      case 0x61:
      case 0x65:
      case 0x69:
      case 0x6d:
      case 0x71:
      case 0x7f:
      case 0x81:
      case 0x83:
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0(param_1);
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar39 = SUB164(auVar33,0);
          uVar40 = SUB164(auVar33 >> 0x20,0);
          uVar41 = SUB164(auVar33 >> 0x40,0);
          uVar42 = SUB164(auVar33 >> 0x60,0);
          local_100 = SUB168(auVar33,0);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
        }
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0();
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
        }
        switch(iVar12) {
        case 0x61:
          uVar16 = (longlong)local_100 + (longlong)local_120;
          break;
        default:
          uVar16 = (ulonglong)local_100 ^ (ulonglong)local_120;
          break;
        case 0x65:
          uVar16 = (longlong)local_120 - (longlong)local_100;
          break;
        case 0x69:
          uVar16 = (longlong)local_100 * (longlong)local_120;
          break;
        case 0x6d:
          if (local_100 == 0.0) goto LAB_180037847;
          if ((local_120 == -0.0) && (local_100 == -NAN)) {
            uVar16 = 0x8000000000000000;
          }
          else {
            uVar16 = (longlong)local_120 / (longlong)local_100;
          }
          break;
        case 0x71:
          if (local_100 == 0.0) goto LAB_180037847;
          if ((local_120 == -0.0) && (local_100 == -NAN)) {
            uVar16 = 0;
          }
          else {
            uVar16 = (longlong)local_120 % (longlong)local_100;
          }
          break;
        case 0x7f:
          uVar16 = (ulonglong)local_100 & (ulonglong)local_120;
          break;
        case 0x81:
          uVar16 = (ulonglong)local_100 | (ulonglong)local_120;
        }
        iVar24 = *(int *)(param_2 + 0x668);
        goto joined_r0x000180035d26;
      case 0x62:
      case 0x66:
      case 0x6a:
      case 0x6e:
      case 0x72:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = SUB164(auVar33,0);
          uVar40 = SUB164(auVar33 >> 0x20,0);
          uVar41 = SUB164(auVar33 >> 0x40,0);
          uVar42 = SUB164(auVar33 >> 0x60,0);
          local_100 = SUB168(auVar33,0);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
          iVar12 = *(int *)(param_2 + 0x668);
        }
        else {
          iVar12 = iVar24 + -1;
          *(int *)(param_2 + 0x668) = iVar12;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
        }
        fVar30 = SUB84(local_100,0);
        fVar32 = SUB84(local_120,0);
        if (uVar6 == 0x62) {
          fVar32 = fVar30 + fVar32;
        }
        else if (uVar6 == 0x66) {
          fVar32 = fVar32 - fVar30;
        }
        else if (uVar6 == 0x6a) {
          fVar32 = fVar30 * fVar32;
        }
        else if (uVar6 == 0x6e) {
          fVar32 = fVar32 / fVar30;
        }
        else {
          FUN_18015b4c0((ulonglong)local_120 & 0xffffffff,(ulonglong)local_100 & 0xffffffff);
          fVar32 = extraout_XMM0_Da;
        }
        local_f8 = (ulonglong)(uint)fVar32;
        goto joined_r0x0001800361be;
      case 99:
      case 0x67:
      case 0x6b:
      case 0x6f:
      case 0x73:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = SUB164(auVar33,0);
          uVar40 = SUB164(auVar33 >> 0x20,0);
          uVar41 = SUB164(auVar33 >> 0x40,0);
          uVar42 = SUB164(auVar33 >> 0x60,0);
          local_100 = SUB168(auVar33,0);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
          iVar24 = *(int *)(param_2 + 0x668);
        }
        else {
          iVar24 = iVar12 + -1;
          *(int *)(param_2 + 0x668) = iVar24;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if (uVar6 == 99) {
          dVar26 = local_100 + local_120;
        }
        else if (uVar6 == 0x67) {
          dVar26 = local_120 - local_100;
        }
        else if (uVar6 == 0x6b) {
          dVar26 = local_100 * local_120;
        }
        else if (uVar6 == 0x6f) {
          dVar26 = local_120 / local_100;
        }
        else {
          FUN_18015b200(local_120,local_100);
          dVar26 = extraout_XMM0_Qa;
        }
        if (iVar24 < 0x60) {
          lVar25 = (longlong)iVar24;
          lVar14 = lVar25 * 2;
          *(double *)(param_2 + 0x68 + lVar25 * 0x10) = dVar26;
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 2;
          goto LAB_180034943;
        }
        goto LAB_180034859;
      case 0x74:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          uVar15 = (ulonglong)(uint)-SUB84(local_120,0);
          goto LAB_180034a13;
        }
        goto LAB_180034859;
      case 0x75:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (0x5f < iVar12) goto LAB_180034859;
        lVar25 = -(longlong)local_120;
LAB_180035db4:
        lVar17 = (longlong)iVar12;
        lVar14 = lVar17 * 2;
        *(longlong *)(param_2 + 0x68 + lVar17 * 0x10) = lVar25;
        *(undefined *)(param_2 + 0x70 + lVar17 * 0x10) = 2;
        goto LAB_180035dbe;
      case 0x76:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        local_f8 = (ulonglong)(SUB84(local_120,0) ^ DAT_1801e7850);
        goto joined_r0x0001800361be;
      case 0x77:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          lVar14 = lVar25 * 2;
          *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) =
               CONCAT44((uint)((ulonglong)local_120 >> 0x20) ^ DAT_1801f3b80._4_4_,
                        SUB84(local_120,0) ^ (uint)DAT_1801f3b80);
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 2;
          goto LAB_180034943;
        }
        goto LAB_180034859;
      case 0x79:
      case 0x7b:
      case 0x7d:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
          local_100._0_4_ = uVar39;
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
          iVar24 = *(int *)(param_2 + 0x668);
        }
        else {
          iVar24 = iVar12 + -1;
          *(int *)(param_2 + 0x668) = iVar24;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        bVar11 = (byte)local_100._0_4_;
        if (uVar6 == 0x79) {
          uVar16 = (longlong)local_120 << (bVar11 & 0x3f);
        }
        else if (uVar6 == 0x7b) {
          uVar16 = (longlong)local_120 >> (bVar11 & 0x3f);
        }
        else {
          uVar16 = (ulonglong)local_120 >> (bVar11 & 0x3f);
        }
joined_r0x000180035d26:
        if (0x5f < iVar24) goto LAB_180034859;
        lVar25 = (longlong)iVar24;
        lVar14 = lVar25 * 2;
        *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = uVar16;
        *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 2;
LAB_180034943:
        *(undefined4 *)(param_2 + 0x71 + lVar14 * 8) = uStack271;
        *(undefined2 *)(param_2 + 0x75 + lVar14 * 8) = uStack267;
        *(undefined *)(param_2 + 0x77 + lVar14 * 8) = uStack265;
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 0x84:
        if ((uVar28 < 0x60) &&
           (uVar16 = uVar15 & 0xffffffff, *(char *)(param_2 + 0x678 + uVar16 * 0x10) != '\0')) {
          pdVar5 = (double *)(param_2 + 0x670 + uVar16 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x678 + uVar16 * 0x10);
          local_120._0_4_ = uVar35;
        }
        else {
          cVar10 = FUN_1800338d0(param_1,"lokale Variable %u ungesetzt");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        lVar25 = uVar15 + 0x67;
        *(ulonglong *)(param_2 + lVar25 * 0x10) = (ulonglong)local_120._0_4_;
        *(undefined *)(param_2 + 8 + lVar25 * 0x10) = 1;
        *(undefined4 *)(param_2 + 9 + lVar25 * 0x10) = uStack271;
        *(undefined2 *)(param_2 + 0xd + lVar25 * 0x10) = uStack267;
        *(undefined *)(param_2 + 0xf + lVar25 * 0x10) = uStack265;
        break;
      case 0x85:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 0x60) {
          lVar25 = (longlong)SUB84(local_120,0);
          goto LAB_180035db4;
        }
        goto LAB_180034859;
      case 0x86:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        fVar32 = (float)SUB84(local_120,0);
        goto LAB_180036478;
      case 0x87:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          lVar14 = lVar25 * 2;
          *(double *)(param_2 + 0x68 + lVar25 * 0x10) = (double)SUB84(local_120,0);
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 2;
          goto LAB_180034943;
        }
        goto LAB_180034859;
      case 0x88:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          lVar14 = lVar25 * 2;
          *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = (ulonglong)local_120 & 0xffffffff;
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
          goto LAB_180035dbe;
        }
        goto LAB_180034859;
      case 0x89:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
          fVar32 = (float)(longlong)local_120;
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
          local_120 = SUB168(auVar33,0);
          fVar32 = (float)(longlong)local_120;
        }
LAB_180036478:
        local_f8 = (ulonglong)(uint)fVar32;
LAB_18003647e:
        iVar12 = *(int *)(param_2 + 0x668);
joined_r0x0001800361be:
        if (0x5f < iVar12) goto LAB_180034859;
        lVar25 = (longlong)iVar12;
        lVar14 = lVar25 * 2;
        *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = local_f8;
        *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
LAB_180035dbe:
        *(undefined4 *)(param_2 + 0x71 + lVar14 * 8) = uStack271;
        *(undefined2 *)(param_2 + 0x75 + lVar14 * 8) = uStack267;
        *(undefined *)(param_2 + 0x77 + lVar14 * 8) = uStack265;
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 0x8a:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          lVar14 = lVar25 * 2;
          *(double *)(param_2 + 0x68 + lVar25 * 0x10) = (double)(longlong)local_120;
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 2;
          goto LAB_180034943;
        }
        goto LAB_180034859;
      case 0x8b:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
          iVar24 = *(int *)(param_2 + 0x668);
        }
        else {
          iVar24 = iVar12 + -1;
          *(int *)(param_2 + 0x668) = iVar24;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        dVar26 = (double)SUB84(local_120,0);
        if (dVar26 < (double)CONCAT44(uVar52,uVar51)) {
          uVar20 = 0x80000000;
          if ((double)CONCAT44(uVar56,uVar55) < dVar26) {
            uVar20 = (uint)SUB84(local_120,0);
          }
        }
        else {
          uVar20 = 0x7fffffff;
        }
        goto joined_r0x0001800368ef;
      case 0x8c:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0();
          if (cVar10 == '\0') {
            return 0;
          }
          iVar24 = *(int *)(param_2 + 0x668);
        }
        else {
          iVar24 = iVar12 + -1;
          *(int *)(param_2 + 0x668) = iVar24;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        dVar26 = (double)SUB84(local_120,0);
        if (dVar26 < (double)CONCAT44(uVar54,uVar53)) {
          lVar25 = -0x8000000000000000;
          if ((double)CONCAT44(uVar58,uVar57) < dVar26) {
            lVar25 = (longlong)SUB84(local_120,0);
          }
        }
        else {
          lVar25 = 0x7fffffffffffffff;
        }
        goto joined_r0x00018003698f;
      case 0x8d:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          lVar14 = lVar25 * 2;
          *(double *)(param_2 + 0x68 + lVar25 * 0x10) = (double)SUB84(local_120,0);
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 2;
          goto LAB_180034943;
        }
        goto LAB_180034859;
      case 0x8e:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
          iVar24 = *(int *)(param_2 + 0x668);
        }
        else {
          iVar24 = iVar12 + -1;
          *(int *)(param_2 + 0x668) = iVar24;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if (local_120 < (double)CONCAT44(uVar52,uVar51)) {
          uVar20 = 0x80000000;
          if ((double)CONCAT44(uVar56,uVar55) < local_120) {
            uVar20 = (uint)local_120;
          }
        }
        else {
          uVar20 = 0x7fffffff;
        }
joined_r0x0001800368ef:
        if (0x5f < iVar24) goto LAB_180034859;
        lVar25 = (longlong)iVar24;
        lVar14 = lVar25 * 2;
        *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = (ulonglong)uVar20;
        *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
        goto LAB_180035dbe;
      case 0x8f:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0();
          if (cVar10 == '\0') {
            return 0;
          }
          iVar24 = *(int *)(param_2 + 0x668);
        }
        else {
          iVar24 = iVar12 + -1;
          *(int *)(param_2 + 0x668) = iVar24;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if (local_120 < (double)CONCAT44(uVar54,uVar53)) {
          lVar25 = -0x8000000000000000;
          if ((double)CONCAT44(uVar58,uVar57) < local_120) {
            lVar25 = (longlong)local_120;
          }
        }
        else {
          lVar25 = 0x7fffffffffffffff;
        }
joined_r0x00018003698f:
        if (0x5f < iVar24) goto LAB_180034859;
        lVar17 = (longlong)iVar24;
        lVar14 = lVar17 * 2;
        *(longlong *)(param_2 + 0x68 + lVar17 * 0x10) = lVar25;
        *(undefined *)(param_2 + 0x70 + lVar17 * 0x10) = 2;
        goto LAB_180034943;
      case 0x90:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
          local_f8 = (ulonglong)(uint)(float)local_120;
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
          local_120 = SUB168(auVar33,0);
          local_f8 = (ulonglong)(uint)(float)local_120;
        }
        goto LAB_18003647e;
      case 0x91:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (0x5f < iVar12) goto LAB_180034859;
        uVar20 = (uint)SUB81(local_120,0);
LAB_180036a82:
        lVar25 = (longlong)iVar12;
        *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = (ulonglong)uVar20;
        *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
        *(undefined4 *)(param_2 + 0x71 + lVar25 * 0x10) = uStack271;
        *(undefined2 *)(param_2 + 0x75 + lVar25 * 0x10) = uStack267;
        *(undefined *)(param_2 + 0x77 + lVar25 * 0x10) = uStack265;
        *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        break;
      case 0x92:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          lVar14 = lVar25 * 2;
          *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = (ulonglong)local_120 & 0xffff;
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
          goto LAB_180035dbe;
        }
        goto LAB_180034859;
      case 0x93:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 0x60) {
          uVar20 = (uint)SUB82(local_120,0);
          goto LAB_180036a82;
        }
        goto LAB_180034859;
      case 0x94:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1);
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = SUB164(auVar33,0);
          uVar40 = SUB164(auVar33 >> 0x20,0);
          uVar41 = SUB164(auVar33 >> 0x40,0);
          uVar42 = SUB164(auVar33 >> 0x60,0);
          local_100 = SUB168(auVar33,0);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1);
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          lVar14 = lVar25 * 2;
          *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) =
               (ulonglong)
               ((uint)((longlong)local_100 < (longlong)local_120) -
               (uint)((longlong)local_120 < (longlong)local_100));
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
          goto LAB_180035dbe;
        }
        goto LAB_180034859;
      case 0x95:
      case 0x96:
      case 0x97:
      case 0x98:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1);
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = SUB164(auVar33,0);
          uVar40 = SUB164(auVar33 >> 0x20,0);
          uVar41 = SUB164(auVar33 >> 0x40,0);
          uVar42 = SUB164(auVar33 >> 0x60,0);
          local_100 = SUB168(auVar33,0);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1);
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        dVar26 = local_100;
        dVar34 = local_120;
        if (((ushort)(uVar6 - 0x95) < 2) &&
           (dVar34 = (double)SUB84(local_120,0), (ushort)(uVar6 - 0x95) < 2)) {
          dVar26 = (double)SUB84(local_100,0);
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          lVar14 = lVar25 * 2;
          *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) =
               (ulonglong)((uint)(dVar26 < dVar34) - (uint)(dVar34 < dVar26));
          *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
          goto LAB_180035dbe;
        }
        goto LAB_180034859;
      case 0x99:
      case 0x9a:
      case 0x9b:
      case 0x9c:
      case 0x9d:
      case 0x9e:
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
        }
        iVar24 = SUB84(local_120,0);
        if (iVar12 == 0x99) {
          bVar31 = iVar24 == 0;
        }
        else if (iVar12 == 0x9a) {
          bVar31 = iVar24 != 0;
        }
        else if (iVar12 == 0x9b) {
          bVar31 = SUB81(((ulonglong)local_120 & 0xffffffff) >> 0x1f,0);
        }
        else if (iVar12 == 0x9c) {
          bVar31 = (bool)((byte)(((ulonglong)local_120 & 0xffffffff) >> 0x1f) ^ 1);
        }
        else if (iVar12 == 0x9d) {
          bVar31 = 0 < iVar24;
        }
        else {
          bVar31 = iVar24 < 1;
        }
        if (bVar31 != false) {
          uVar29 = uVar20 + uVar28;
        }
        break;
      case 0x9f:
      case 0xa0:
      case 0xa1:
      case 0xa2:
      case 0xa3:
      case 0xa4:
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
          local_100._0_4_ = uVar39;
        }
        iVar24 = *(int *)(param_2 + 0x668);
        if (iVar24 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar24 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar24 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar24 * 0x10);
          local_120._0_4_ = uVar35;
        }
        if (iVar12 == 0x9f) {
          bVar31 = local_120._0_4_ == local_100._0_4_;
        }
        else if (iVar12 == 0xa0) {
          bVar31 = local_120._0_4_ != local_100._0_4_;
        }
        else if (iVar12 == 0xa1) {
          bVar31 = (int)local_120._0_4_ < (int)local_100._0_4_;
        }
        else if (iVar12 == 0xa2) {
          bVar31 = (int)local_100._0_4_ <= (int)local_120._0_4_;
        }
        else if (iVar12 == 0xa3) {
          bVar31 = (int)local_100._0_4_ < (int)local_120._0_4_;
        }
        else {
          bVar31 = (int)local_120._0_4_ <= (int)local_100._0_4_;
        }
        if (bVar31) {
          uVar29 = uVar20 + uVar28;
        }
        break;
      case 0xa5:
      case 0xa6:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = SUB164(auVar33,0);
          uVar40 = SUB164(auVar33 >> 0x20,0);
          uVar41 = SUB164(auVar33 >> 0x40,0);
          uVar42 = SUB164(auVar33 >> 0x60,0);
          local_100 = SUB168(auVar33,0);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        uVar22 = 0xa5;
        bVar31 = local_120 == local_100;
        goto LAB_180037015;
      case 0xa7:
      case 200:
        uVar29 = uVar20 + uVar28;
        break;
      case 0xaa:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0();
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        uVar29 = *(uint *)(param_2 + 0x1c70);
        uVar28 = uVar20 + 4 & 0xfffffffc;
        uVar16 = (ulonglong)uVar28;
        if ((uVar29 < uVar28) || (uVar29 - uVar28 < 4)) {
          iVar12 = 0;
        }
        else {
          iVar12 = CONCAT13(*(undefined *)(param_2 + 0xc70 + uVar16),
                            CONCAT21(CONCAT11(*(undefined *)(param_2 + 0xc71 + uVar16),
                                              *(undefined *)(param_2 + 0xc72 + uVar16)),
                                     *(undefined *)(param_2 + 0xc73 + uVar16)));
        }
        uVar21 = uVar28 + 4;
        uVar16 = (ulonglong)uVar21;
        if ((uVar29 < uVar21) || (uVar29 - uVar21 < 4)) {
          iVar24 = 0;
        }
        else {
          iVar24 = CONCAT13(*(undefined *)(param_2 + 0xc70 + uVar16),
                            CONCAT21(CONCAT11(*(undefined *)(param_2 + 0xc71 + uVar16),
                                              *(undefined *)(param_2 + 0xc72 + uVar16)),
                                     *(undefined *)(param_2 + 0xc73 + uVar16)));
        }
        uVar21 = uVar28 + 8;
        uVar16 = (ulonglong)uVar21;
        if ((uVar29 < uVar21) || (uVar29 - uVar21 < 4)) {
          uVar21 = 0;
        }
        else {
          uVar21 = (uint)CONCAT11(*(undefined *)(param_2 + 0xc71 + uVar16),
                                  *(undefined *)(param_2 + 0xc72 + uVar16)) << 8 |
                   (uint)*(byte *)(param_2 + 0xc70 + uVar16) << 0x18 |
                   (uint)*(byte *)(param_2 + 0xc73 + uVar16);
        }
        iVar27 = SUB84(local_120,0);
        if (((iVar24 <= iVar27) && (iVar27 <= (int)uVar21)) &&
           ((longlong)(int)uVar21 - (longlong)iVar24 < 0x10000)) {
          uVar28 = uVar28 + ((iVar27 - iVar24) + 3) * 4;
          uVar16 = (ulonglong)uVar28;
          if ((uVar28 <= uVar29) && (3 < uVar29 - uVar28)) {
            uVar29 = uVar20 + ((uint)CONCAT11(*(undefined *)(param_2 + 0xc71 + uVar16),
                                              *(undefined *)(param_2 + 0xc72 + uVar16)) << 8 |
                               (uint)*(byte *)(param_2 + 0xc70 + uVar16) << 0x18 |
                              (uint)*(byte *)(param_2 + 0xc73 + uVar16));
            break;
          }
          iVar12 = 0;
        }
        uVar29 = uVar20 + iVar12;
        break;
      case 0xab:
      case 0xe4:
      case 0xe5:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0();
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if (uVar6 == 0xe5) {
          uVar29 = (uVar20 + 0xc & 0xfffffffc) - 8;
        }
        else {
          uVar29 = uVar20 + 4 & 0xfffffffc;
        }
        uVar16 = (ulonglong)uVar29;
        uVar28 = *(uint *)(param_2 + 0x1c70);
        if ((uVar28 < uVar29) || (uVar28 - uVar29 < 4)) {
          iVar12 = 0;
        }
        else {
          iVar12 = CONCAT13(*(undefined *)(param_2 + 0xc70 + uVar16),
                            CONCAT21(CONCAT11(*(undefined *)(param_2 + 0xc71 + uVar16),
                                              *(undefined *)(param_2 + 0xc72 + uVar16)),
                                     *(undefined *)(param_2 + 0xc73 + uVar16)));
        }
        uVar21 = uVar29 + 4;
        uVar16 = (ulonglong)uVar21;
        if ((uVar21 <= uVar28) && (3 < uVar28 - uVar21)) {
          iVar27 = 0;
          iVar24 = CONCAT13(*(undefined *)(param_2 + 0xc70 + uVar16),
                            CONCAT21(CONCAT11(*(undefined *)(param_2 + 0xc71 + uVar16),
                                              *(undefined *)(param_2 + 0xc72 + uVar16)),
                                     *(undefined *)(param_2 + 0xc73 + uVar16)));
          if (0 < iVar24) {
            do {
              if (0xffff < iVar27) goto LAB_18003744d;
              uVar21 = iVar27 * 8 + 8 + uVar29;
              uVar16 = (ulonglong)uVar21;
              if ((uVar28 < uVar21) || (uVar28 - uVar21 < 4)) {
                uVar21 = 0;
              }
              else {
                uVar21 = (uint)CONCAT11(*(undefined *)(param_2 + 0xc71 + uVar16),
                                        *(undefined *)(param_2 + 0xc72 + uVar16)) << 8 |
                         (uint)*(byte *)(param_2 + 0xc70 + uVar16) << 0x18 |
                         (uint)*(byte *)(param_2 + 0xc73 + uVar16);
              }
              if (uVar21 == SUB84(local_120,0)) {
                uVar29 = uVar29 + 0xc + iVar27 * 8;
                if ((uVar28 < uVar29) || (uVar28 - uVar29 < 4)) {
                  iVar12 = 0;
                  goto LAB_18003744d;
                }
                uVar29 = uVar20 + ((uint)CONCAT11(*(undefined *)
                                                   (param_2 + 0xc71 + (ulonglong)uVar29),
                                                  *(undefined *)
                                                   (param_2 + 0xc72 + (ulonglong)uVar29)) << 8 |
                                   (uint)*(byte *)(param_2 + 0xc70 + (ulonglong)uVar29) << 0x18 |
                                  (uint)*(byte *)(param_2 + 0xc73 + (ulonglong)uVar29));
                goto LAB_180034f05;
              }
              iVar27 = iVar27 + 1;
            } while (iVar27 < iVar24);
            uVar29 = uVar20 + iVar12;
            break;
          }
        }
LAB_18003744d:
        uVar29 = uVar20 + iVar12;
        break;
      case 0xac:
      case 0xad:
      case 0xae:
      case 0xaf:
      case 0xb0:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          puVar4 = (uint *)(param_2 + 0x68 + ((longlong)iVar12 + -1) * 0x10);
          uVar35 = *puVar4;
          uVar36 = puVar4[1];
          uVar37 = puVar4[2];
          uVar38 = puVar4[3];
        }
        *param_3 = CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
        return 1;
      case 0xb1:
      case 0xe8:
        *(undefined8 *)*param_3 = 0;
        (*param_3)[8] = 0;
        return 1;
      case 0xb2:
        in_stack_fffffffffffffeb8 =
             (undefined *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffeb8 >> 8),1);
        cVar10 = FUN_180038110(param_1,param_2);
        goto joined_r0x000180034749;
      case 0xb3:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        in_stack_fffffffffffffeb8 =
             (undefined *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffeb8 >> 8),1);
        cVar10 = FUN_180038110(param_1,param_2);
        goto joined_r0x000180034749;
      case 0xb4:
      case 0xcb:
      case 0xcc:
      case 0xcd:
      case 0xce:
      case 0xcf:
      case 0xd0:
      case 0xd1:
      case 0xd2:
      case 0xea:
        iVar12 = *(int *)(param_2 + 0x668);
        if (0 < iVar12) {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          puVar4 = (uint *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = *puVar4;
          uVar36 = puVar4[1];
          uVar37 = puVar4[2];
          uVar38 = puVar4[3];
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
          goto LAB_180034fd8;
        }
        cVar10 = FUN_1800338d0(param_1,"Stapel leer");
joined_r0x000180036c65:
        if (cVar10 == '\0') {
          return 0;
        }
        goto LAB_180034ff4;
      case 0xb5:
      case 0xd3:
      case 0xd4:
      case 0xd5:
      case 0xd6:
      case 0xd7:
      case 0xd8:
      case 0xd9:
      case 0xda:
      case 0xdb:
      case 0xeb:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar39 = *(uint *)pdVar5;
          uVar40 = *(uint *)((longlong)pdVar5 + 4);
          local_100 = *pdVar5;
          uVar41 = *(uint *)(pdVar5 + 1);
          uVar42 = *(uint *)((longlong)pdVar5 + 0xc);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          goto joined_r0x000180036c65;
        }
        *(int *)(param_2 + 0x668) = iVar12 + -1;
        pdVar5 = (double *)(param_2 + 0x58 + (longlong)iVar12 * 0x10);
        uVar35 = *(uint *)pdVar5;
        uVar36 = *(uint *)((longlong)pdVar5 + 4);
        local_120 = *pdVar5;
        uVar37 = *(uint *)(pdVar5 + 1);
        uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
        local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        goto LAB_180034ff4;
      case 0xb6:
      case 0xb7:
      case 0xb8:
      case 0xb9:
      case 0xe3:
        in_stack_fffffffffffffeb8 =
             (undefined *)
             ((ulonglong)in_stack_fffffffffffffeb8 & 0xffffffff00000000 | (ulonglong)param_4);
        cVar10 = FUN_180033ab0(param_1,param_2,iVar12,uVar15 & 0xffffffff,in_stack_fffffffffffffeb8)
        ;
        goto joined_r0x000180034749;
      case 0xbe:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        if (((ulonglong)DAT_18028e628 <= (ulonglong)local_120) &&
           ((ulonglong)local_120 < (ulonglong)DAT_18028e630)) {
          dVar26 = (double)((longlong)local_120 + 0xc);
          if ((DAT_1806d1aa0 != 0) && (cVar10 = FUN_1800b55f0(DAT_1806d1aa0,dVar26), cVar10 != '\0')
             ) {
LAB_1800375ee:
            lVar25 = (longlong)*(int *)(param_2 + 0x668);
            if (*(int *)(param_2 + 0x668) < 0x60) {
              lVar14 = lVar25 * 2;
              *(undefined8 *)(param_2 + 0x68 + lVar25 * 0x10) = 0;
              *(undefined *)(param_2 + 0x70 + lVar25 * 0x10) = 1;
              goto LAB_180035dbe;
            }
            goto LAB_180034859;
          }
          if (((ulonglong)DAT_18028e628 <= (ulonglong)dVar26) &&
             ((ulonglong)dVar26 < (ulonglong)DAT_18028e630)) {
            uVar13 = FUN_1800ac260();
            cVar10 = FUN_1800b55f0(uVar13,dVar26);
            if (cVar10 != '\0') goto LAB_1800375ee;
          }
        }
        pcVar23 = "arraylength";
        goto LAB_180034f1d;
      case 0xc1:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
        }
        uVar16 = 0;
        if (local_120 != 0.0) {
          iVar12 = FUN_180039b50(param_2 + 0x48,uVar15 & 0xffffffff);
          uVar13 = FUN_180039cf0(param_2 + 0x48,uVar15 & 0xffffffff);
          if (iVar12 != 1) {
            pcVar23 = "instanceof unaufgeloest";
            goto LAB_180034f1d;
          }
          uVar18 = FUN_180038f10(local_120);
          bVar11 = FUN_180038b00(uVar18,uVar13);
          uVar16 = (ulonglong)bVar11;
        }
        lVar25 = (longlong)*(int *)(param_2 + 0x668);
        if (*(int *)(param_2 + 0x668) < 0x60) {
          *(ulonglong *)(param_2 + 0x68 + lVar25 * 0x10) = uVar16;
          goto LAB_18003493e;
        }
        goto LAB_180034859;
      case 0xc6:
      case 199:
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 1) {
          cVar10 = FUN_1800338d0(param_1,"Stapel leer");
          if (cVar10 == '\0') {
            return 0;
          }
          bVar31 = local_120 == 0.0;
          uVar22 = 0xc6;
        }
        else {
          uVar22 = 0xc6;
          *(int *)(param_2 + 0x668) = iVar12 + -1;
          auVar33 = *(undefined (*) [16])(param_2 + 0x58 + (longlong)iVar12 * 0x10);
          uVar35 = SUB164(auVar33,0);
          uVar36 = SUB164(auVar33 >> 0x20,0);
          uVar37 = SUB164(auVar33 >> 0x40,0);
          uVar38 = SUB164(auVar33 >> 0x60,0);
          local_120 = SUB168(auVar33,0);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x60 + (longlong)iVar12 * 0x10);
          bVar31 = local_120 == 0.0;
        }
LAB_180037015:
        if (bVar31 == (uVar6 == uVar22)) {
          uVar29 = uVar20 + uVar28;
        }
        break;
      case 0xdc:
      case 0xec:
        if (*(char *)(param_2 + 0x678) == '\0') goto LAB_180034836;
        uVar35 = *(uint *)(double *)(param_2 + 0x670);
        uVar36 = *(uint *)(param_2 + 0x674);
        local_120 = *(double *)(param_2 + 0x670);
        uVar37 = *(uint *)(param_2 + 0x678);
        uVar38 = *(uint *)(param_2 + 0x67c);
        local_124 = (undefined4)*(undefined8 *)(param_2 + 0x678);
        goto LAB_18003484d;
      case 0xdd:
      case 0xde:
      case 0xdf:
        if (*(char *)(param_2 + 0x678) == '\0') {
          cVar10 = FUN_1800338d0(param_1,"lokale Variable %u ungesetzt");
          goto joined_r0x000180036c65;
        }
        uVar35 = *(uint *)(param_2 + 0x670);
        uVar36 = *(uint *)(param_2 + 0x674);
        uVar37 = *(uint *)(param_2 + 0x678);
        uVar38 = *(uint *)(param_2 + 0x67c);
        local_124 = (undefined4)*(undefined8 *)(param_2 + 0x678);
LAB_180034fd8:
        local_120 = (double)CONCAT44(uVar36,uVar35);
LAB_180034ff4:
        in_stack_fffffffffffffeb8 =
             (undefined *)((ulonglong)in_stack_fffffffffffffeb8 & 0xffffffffffffff00);
        cVar10 = FUN_180038110(param_1,param_2);
        goto joined_r0x000180034749;
      case 0xe1:
        if ((uVar28 < 0x60) &&
           (uVar15 = uVar15 & 0xffffffff, *(char *)(param_2 + 0x678 + uVar15 * 0x10) != '\0')) {
          pdVar5 = (double *)(param_2 + 0x670 + uVar15 * 0x10);
          uVar35 = *(uint *)pdVar5;
          uVar36 = *(uint *)((longlong)pdVar5 + 4);
          local_120 = *pdVar5;
          uVar37 = *(uint *)(pdVar5 + 1);
          uVar38 = *(uint *)((longlong)pdVar5 + 0xc);
          local_124 = (undefined4)*(undefined8 *)(param_2 + 0x678 + uVar15 * 0x10);
        }
        else {
          cVar10 = FUN_1800338d0(param_1,"lokale Variable %u ungesetzt");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        if (*(int *)(param_2 + 0x668) < 0x60) {
          *(undefined (*) [16])(param_2 + 0x68 + (longlong)*(int *)(param_2 + 0x668) * 0x10) =
               CONCAT412(uVar38,CONCAT48(uVar37,CONCAT44(uVar36,uVar35)));
          *(int *)(param_2 + 0x668) = *(int *)(param_2 + 0x668) + 1;
        }
        else {
          cVar10 = FUN_1800338d0(param_1,"Stapel voll");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        if (*(char *)(param_2 + 0x678) == '\0') {
          cVar10 = FUN_1800338d0(param_1,"lokale Variable %u ungesetzt");
          if (cVar10 == '\0') {
            return 0;
          }
        }
        else {
          uVar39 = *(uint *)(double *)(param_2 + 0x670);
          uVar40 = *(uint *)(param_2 + 0x674);
          local_100 = *(double *)(param_2 + 0x670);
          uVar41 = *(uint *)(param_2 + 0x678);
          uVar42 = *(uint *)(param_2 + 0x67c);
          local_108 = (uint)*(undefined8 *)(param_2 + 0x678);
        }
        iVar12 = *(int *)(param_2 + 0x668);
        if (iVar12 < 0x60) goto LAB_180034dc4;
LAB_180034859:
        pcVar23 = "Stapel voll";
LAB_180034860:
        cVar10 = FUN_1800338d0(param_1,pcVar23);
joined_r0x000180034749:
        if (cVar10 == '\0') {
          return 0;
        }
      }
LAB_180034f05:
      uVar20 = uVar29;
      pplVar1 = param_1 + 0xc3;
      *pplVar1 = (longlong *)((longlong)*pplVar1 + -1);
    } while (*pplVar1 != (longlong *)0x0);
  }
  pcVar23 = "Budget erschoepft";
LAB_180034f1d:
  uVar13 = FUN_1800338d0(param_1,pcVar23);
  return uVar13;
}

