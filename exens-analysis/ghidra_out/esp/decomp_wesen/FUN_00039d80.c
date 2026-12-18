// FUN_180039d80  entry=00039d80 size=817  (reached from rva 0003a004)


void FUN_180039d80(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 unaff_RBP;
  int iVar10;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 *puVar11;
  int iVar12;
  undefined8 unaff_R14;
  int iVar13;
  undefined8 unaff_R15;
  int aiStackX24 [4];
  undefined8 uStack16;
  
  uStack16 = 0x180039d8c;
  lVar5 = FUN_180143670();
  lVar5 = -lVar5;
  *(ulonglong *)(&stack0x00001148 + lVar5) =
       DAT_18028ec00 ^ (ulonglong)(&stack0xfffffffffffffff8 + lVar5);
  *(undefined4 **)(&stack0x00000030 + lVar5) = param_2;
  *(undefined8 *)(&stack0x00000028 + lVar5) = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (DAT_1806d1aa8 == '\0') {
    *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039dcf;
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_1806d1ab8);
    if (DAT_1806d1aa8 == '\0') {
      *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039de0;
      cVar2 = FUN_180033940(param_1);
      if (cVar2 == '\0') {
        *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039df1;
        ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1806d1ab8);
        goto LAB_18003a098;
      }
    }
    *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039e05;
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1806d1ab8);
  }
  *(undefined8 *)(&stack0x000011a8 + lVar5) = unaff_RBP;
  *(undefined8 *)(&stack0x00001180 + lVar5) = unaff_RSI;
  *(undefined8 *)(&stack0x00001178 + lVar5) = unaff_RDI;
  *(undefined8 *)(&stack0x00001170 + lVar5) = unaff_R12;
  *(undefined8 *)(&stack0x00001168 + lVar5) = unaff_R13;
  puVar11 = (undefined8 *)(&stack0x00000038 + lVar5);
  *(char **)(&stack0x00000038 + lVar5) = "java/lang/Boolean";
  *(undefined8 *)(&stack0x00001160 + lVar5) = unaff_R14;
  *(undefined8 *)(&stack0x00001158 + lVar5) = unaff_R15;
  iVar13 = 0;
  *(char **)(&stack0x00000040 + lVar5) = "java/lang/Integer";
  iVar12 = 0;
  *(char **)(&stack0x00000048 + lVar5) = "java/lang/String";
  do {
    uVar7 = *puVar11;
    *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039e79;
    puVar6 = (undefined8 *)FUN_1800aea10(uVar7);
    if (puVar6 != (undefined8 *)0x0) {
      uVar7 = *puVar6;
      *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039e8d;
      iVar4 = FUN_18003a630(uVar7);
      iVar10 = 0;
      if (0 < iVar4) {
        do {
          uVar7 = *puVar6;
          *(undefined (*) [16])(&stack0x00000058 + lVar5) = ZEXT816(0);
          *(undefined8 *)(&stack0x00000098 + lVar5) = 0;
          *(undefined (*) [16])(&stack0x00000068 + lVar5) = ZEXT816(0);
          *(undefined (*) [16])(&stack0x00000078 + lVar5) = ZEXT816(0);
          *(undefined (*) [16])(&stack0x00000088 + lVar5) = ZEXT816(0);
          *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039ed2;
          FUN_18003a570(uVar7,iVar10);
          *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039edf;
          cVar2 = FUN_180039380();
          if (((cVar2 != '\0') && ((*(uint *)(&stack0x0000008c + lVar5) & 0x500) == 0)) &&
             (*(int *)(&stack0x00000088 + lVar5) - 1U < 0x1000)) {
            uVar9 = *(ulonglong *)(&stack0x00000080 + lVar5);
            if (DAT_1806d1aa0 == 0) {
LAB_180039f3a:
              if ((DAT_18028e628 <= uVar9) && (uVar9 < DAT_18028e630)) {
                *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039f59;
                uVar7 = FUN_1800ac260();
                *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039f6f;
                cVar2 = FUN_1800b55f0(uVar7);
                if (cVar2 != '\0') goto LAB_180039f73;
              }
            }
            else {
              *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x180039f36;
              cVar2 = FUN_1800b55f0();
              if (cVar2 == '\0') goto LAB_180039f3a;
LAB_180039f73:
              uVar1 = *(uint *)(&stack0x00000088 + lVar5);
              iVar13 = iVar13 + 1;
              uVar9 = 0;
              if (uVar1 != 0) {
                do {
                  if (*(short *)(&DAT_1801eff20 +
                                (ulonglong)(byte)(&stack0x00000148)[uVar9 + lVar5] * 0x20) < 0)
                  goto LAB_180039fe0;
                  uVar3 = *(short *)(&DAT_1801eff20 +
                                    (ulonglong)(byte)(&stack0x00000148)[uVar9 + lVar5] * 0x20) -
                          0xac;
                  if ((uVar3 < 0x3d) &&
                     ((0x100000000008003fU >> ((ulonglong)uVar3 & 0x3f) & 1) != 0)) break;
                  if ((&DAT_1801eff22)[(ulonglong)(byte)(&stack0x00000148)[uVar9 + lVar5] * 0x20] ==
                      0) {
                    if ((uint)uVar9 < uVar1) goto LAB_180039fe0;
                    break;
                  }
                  uVar8 = (uint)uVar9 +
                          (uint)(byte)(&DAT_1801eff22)
                                      [(ulonglong)(byte)(&stack0x00000148)[uVar9 + lVar5] * 0x20];
                  uVar9 = (ulonglong)uVar8;
                } while (uVar8 < uVar1);
              }
              iVar12 = iVar12 + 1;
            }
          }
LAB_180039fe0:
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar4);
      }
    }
    puVar11 = puVar11 + 1;
  } while (puVar11 != (undefined8 *)(&stack0x00000050 + lVar5));
  *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x18003a030;
  uVar7 = FUN_1800636c0("Bytecode: Opcode-Tabelle an %d JDK-Methoden geprueft, %d passen");
  *(int *)((longlong)aiStackX24 + lVar5) = iVar12;
  *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x18003a04d;
  FUN_180002000(&stack0x000000a8 + lVar5,0xa0,uVar7,iVar13);
  if (*(code **)(&stack0x00000028 + lVar5) != (code *)0x0) {
    *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x18003a061;
    (**(code **)(&stack0x00000028 + lVar5))();
  }
  if (*(int **)(&stack0x00000030 + lVar5) != (int *)0x0) {
    **(int **)(&stack0x00000030 + lVar5) = iVar13;
  }
LAB_18003a098:
  *(undefined8 *)((longlong)&uStack16 + lVar5) = 0x18003a0a8;
  FUN_180143200(*(ulonglong *)(&stack0x00001148 + lVar5) ^
                (ulonglong)(&stack0xfffffffffffffff8 + lVar5));
  return;
}

