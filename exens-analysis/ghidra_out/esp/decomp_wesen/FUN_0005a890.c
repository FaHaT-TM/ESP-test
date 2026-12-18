// FUN_18005a890  entry=0005a890 size=1840  (reached from rva 0005aa5d)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18005a890(undefined8 *param_1,char param_2)

{
  double dVar1;
  char cVar2;
  DWORD DVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  HANDLE hObject;
  uint uVar7;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined in_XMM6 [16];
  undefined auVar9 [16];
  undefined4 in_XMM7_Da;
  undefined4 uVar10;
  undefined4 in_XMM7_Db;
  undefined4 uVar11;
  undefined4 in_XMM7_Dc;
  undefined4 in_XMM7_Dd;
  undefined4 in_XMM8_Da;
  undefined4 in_XMM8_Db;
  undefined4 in_XMM8_Dc;
  undefined4 in_XMM8_Dd;
  undefined4 in_XMM9_Da;
  undefined4 in_XMM9_Db;
  undefined4 in_XMM9_Dc;
  undefined4 in_XMM9_Dd;
  undefined4 in_XMM10_Da;
  undefined4 in_XMM10_Db;
  undefined4 in_XMM10_Dc;
  undefined4 in_XMM10_Dd;
  undefined4 in_XMM11_Da;
  undefined4 in_XMM11_Db;
  undefined4 in_XMM11_Dc;
  undefined4 in_XMM11_Dd;
  undefined4 in_XMM12_Da;
  undefined4 in_XMM12_Db;
  undefined4 in_XMM12_Dc;
  undefined4 in_XMM12_Dd;
  undefined4 in_XMM13_Da;
  undefined4 in_XMM13_Db;
  undefined4 in_XMM13_Dc;
  undefined4 in_XMM13_Dd;
  undefined4 in_XMM14_Da;
  undefined4 in_XMM14_Db;
  undefined4 in_XMM14_Dc;
  undefined4 in_XMM14_Dd;
  LPDWORD pDStackX8;
  undefined4 auStackX16 [4];
  undefined auStackX32 [8];
  undefined8 uStack40;
  ulonglong uVar8;
  
  uStack40 = 0x18005a8a1;
  lVar5 = FUN_180143670();
  lVar5 = -lVar5;
  *(undefined (*) [16])(&stack0x000023d0 + lVar5) = in_XMM6;
  *(undefined (*) [16])(&stack0x000023c0 + lVar5) =
       CONCAT412(in_XMM7_Dd,CONCAT48(in_XMM7_Dc,CONCAT44(in_XMM7_Db,in_XMM7_Da)));
  *(ulonglong *)(&stack0x00002340 + lVar5) =
       DAT_18028ec00 ^ (ulonglong)(&stack0xffffffffffffffe0 + lVar5);
  *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005a8d3;
  DVar3 = GetTickCount();
  iVar4 = DAT_180e387d4;
  uVar8 = 0;
  DAT_180e387d4 = 0;
  if (iVar4 != 0) {
    if (DAT_180e387c8 != '\0') {
      *(undefined (*) [16])(&stack0x000023b0 + lVar5) =
           CONCAT412(in_XMM8_Dd,CONCAT48(in_XMM8_Dc,CONCAT44(in_XMM8_Db,in_XMM8_Da)));
      *(undefined (*) [16])(&stack0x000023a0 + lVar5) =
           CONCAT412(in_XMM9_Dd,CONCAT48(in_XMM9_Dc,CONCAT44(in_XMM9_Db,in_XMM9_Da)));
      *(undefined (*) [16])(&stack0x00002390 + lVar5) =
           CONCAT412(in_XMM10_Dd,CONCAT48(in_XMM10_Dc,CONCAT44(in_XMM10_Db,in_XMM10_Da)));
      *(undefined (*) [16])(&stack0x00002380 + lVar5) =
           CONCAT412(in_XMM11_Dd,CONCAT48(in_XMM11_Dc,CONCAT44(in_XMM11_Db,in_XMM11_Da)));
      *(undefined (*) [16])(&stack0x00002370 + lVar5) =
           CONCAT412(in_XMM12_Dd,CONCAT48(in_XMM12_Dc,CONCAT44(in_XMM12_Db,in_XMM12_Da)));
      *(undefined (*) [16])(&stack0x00002360 + lVar5) =
           CONCAT412(in_XMM13_Dd,CONCAT48(in_XMM13_Dc,CONCAT44(in_XMM13_Db,in_XMM13_Da)));
      *(undefined4 *)(&stack0x00001ea0 + lVar5) = _DAT_180e386d8;
      *(undefined4 *)(&stack0x00001ea4 + lVar5) = uRam0000000180e386dc;
      *(undefined4 *)(&stack0x00001ea8 + lVar5) = uRam0000000180e386e0;
      *(undefined4 *)(&stack0x00001eac + lVar5) = uRam0000000180e386e4;
      (&stack0x00001ea0)[lVar5] = 0;
      uRam0000000180e375d4 = *(undefined4 *)(&stack0x00001ea4 + lVar5);
      uRam0000000180e375d8 = *(undefined4 *)(&stack0x00001ea8 + lVar5);
      uRam0000000180e375dc = *(undefined4 *)(&stack0x00001eac + lVar5);
      *(undefined (*) [16])(&stack0x00002350 + lVar5) =
           CONCAT412(in_XMM14_Dd,CONCAT48(in_XMM14_Dc,CONCAT44(in_XMM14_Db,in_XMM14_Da)));
      _DAT_180e376b0 = _DAT_180e387b8;
      uRam0000000180e376b4 = uRam0000000180e387bc;
      uRam0000000180e376b8 = uRam0000000180e387c0;
      uRam0000000180e376bc = uRam0000000180e387c4;
      _DAT_180e375e0 = _DAT_180e386e8;
      uRam0000000180e375e4 = uRam0000000180e386ec;
      uRam0000000180e375e8 = uRam0000000180e386f0;
      uRam0000000180e375ec = uRam0000000180e386f4;
      _DAT_180e375f0 = _DAT_180e386f8;
      uRam0000000180e375f4 = uRam0000000180e386fc;
      uRam0000000180e375f8 = uRam0000000180e38700;
      uRam0000000180e375fc = uRam0000000180e38704;
      _DAT_180e37600 = _DAT_180e38708;
      uRam0000000180e37604 = uRam0000000180e3870c;
      uRam0000000180e37608 = uRam0000000180e38710;
      uRam0000000180e3760c = uRam0000000180e38714;
      _DAT_180e37610 = _DAT_180e38718;
      uRam0000000180e37614 = uRam0000000180e3871c;
      uRam0000000180e37618 = uRam0000000180e38720;
      uRam0000000180e3761c = uRam0000000180e38724;
      _DAT_180e37620 = _DAT_180e38728;
      uRam0000000180e37624 = uRam0000000180e3872c;
      uRam0000000180e37628 = uRam0000000180e38730;
      uRam0000000180e3762c = uRam0000000180e38734;
      _DAT_180e37630 = _DAT_180e38738;
      uRam0000000180e37634 = uRam0000000180e3873c;
      uRam0000000180e37638 = uRam0000000180e38740;
      uRam0000000180e3763c = uRam0000000180e38744;
      _DAT_180e37640 = _DAT_180e38748;
      uRam0000000180e37644 = uRam0000000180e3874c;
      uRam0000000180e37648 = uRam0000000180e38750;
      uRam0000000180e3764c = uRam0000000180e38754;
      _DAT_180e37650 = _DAT_180e38758;
      uRam0000000180e37654 = uRam0000000180e3875c;
      uRam0000000180e37658 = uRam0000000180e38760;
      uRam0000000180e3765c = uRam0000000180e38764;
      _DAT_180e37660 = _DAT_180e38768;
      uRam0000000180e37664 = uRam0000000180e3876c;
      uRam0000000180e37668 = uRam0000000180e38770;
      uRam0000000180e3766c = uRam0000000180e38774;
      _DAT_180e37670 = _DAT_180e38778;
      uRam0000000180e37674 = uRam0000000180e3877c;
      uRam0000000180e37678 = uRam0000000180e38780;
      uRam0000000180e3767c = uRam0000000180e38784;
      _DAT_180e37680 = _DAT_180e38788;
      uRam0000000180e37684 = uRam0000000180e3878c;
      uRam0000000180e37688 = uRam0000000180e38790;
      uRam0000000180e3768c = uRam0000000180e38794;
      _DAT_180e37690 = _DAT_180e38798;
      uRam0000000180e37694 = uRam0000000180e3879c;
      uRam0000000180e37698 = uRam0000000180e387a0;
      uRam0000000180e3769c = uRam0000000180e387a4;
      _DAT_180e376a0 = _DAT_180e387a8;
      uRam0000000180e376a4 = uRam0000000180e387ac;
      uRam0000000180e376a8 = uRam0000000180e387b0;
      uRam0000000180e376ac = uRam0000000180e387b4;
      LOCK();
      *(undefined4 *)(&stack0xffffffffffffffe0 + lVar5) =
           *(undefined4 *)(&stack0xffffffffffffffe0 + lVar5);
      _DAT_180e375d0 = CONCAT31((int3)((uint)*(undefined4 *)(&stack0x00001ea0 + lVar5) >> 8),1);
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005aa55;
      FUN_18003b030(&DAT_180e375d0,&stack0x00001ea0 + lVar5,400);
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005aa69;
      FUN_180002890("Wesen: Ortsprofil aus dem Bytecode gelernt - %s.",&stack0x00001ea0 + lVar5);
      DAT_180e397e0 = DVar3 + 10000;
      DAT_18028d99c = 10000;
      goto LAB_18005af92;
    }
    if (DAT_18028d99c < 150000) {
      DAT_18028d99c = DAT_18028d99c * 2;
    }
    else {
      DAT_18028d99c = 300000;
    }
  }
  *(undefined8 *)(&stack0x00002410 + lVar5) = unaff_RBX;
  *(undefined8 *)(&stack0x00002418 + lVar5) = unaff_RDI;
  *(undefined8 *)(&stack0x00002420 + lVar5) = unaff_R13;
  *(undefined8 *)(&stack0x000023e0 + lVar5) = unaff_R14;
  if ((DAT_180e35770 == '\0') && (DAT_180e375d0 == '\0')) {
LAB_18005ad48:
    if ((DAT_180e39874 == 0) || (-1 < (int)(DVar3 - DAT_180e39874))) {
      DAT_180e39874 = DAT_18028d99c + DVar3;
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ad81;
      iVar4 = FUN_180067100(&DAT_180e23ab0,&DAT_180e387e0,0x200);
      if ((2 < iVar4) && ((param_2 != '\0' && (DAT_180e387d0 == 0)))) {
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005adb0;
        FUN_180053500("Ortsprofil aus dem Bytecode suchen");
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005adbc;
        uVar6 = FUN_1800636c0("Ortsprofil suchen");
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005adcf;
        FUN_1800167c0(5,uVar6,0xffffffff);
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ade9;
        FUN_180173b80(&DAT_180e376c0,&DAT_180e387e0,(longlong)iVar4 << 3);
        _DAT_180e386c4 = *param_1;
        DAT_180e386cc = *(float *)(param_1 + 1);
        DAT_180e386d0 = DAT_180e23abc;
        DAT_180e387d0 = 1;
        *(undefined8 *)((longlong)&pDStackX8 + lVar5) = 0;
        *(undefined4 *)(auStackX32 + lVar5 + -0x20) = 0;
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ae39;
        DAT_180e386c0 = iVar4;
        hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_18005afc0,
                               (LPVOID)0x0,*(DWORD *)(auStackX32 + lVar5 + -0x20),
                               *(LPDWORD *)((longlong)&pDStackX8 + lVar5));
        if (hObject == (HANDLE)0x0) {
          DAT_180e387d0 = 0;
        }
        else {
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ae47;
          CloseHandle(hObject);
        }
      }
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ae64;
      FUN_180174230(auStackX32 + lVar5,0,0x1e58);
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ae69;
      uVar6 = FUN_180002b00();
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ae85;
      FUN_180002000(&stack0x00002030 + lVar5,0x104,"%swesen_profil.txt",uVar6);
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ae97;
      cVar2 = FUN_1800336f0(&stack0x00002030 + lVar5,auStackX32 + lVar5);
      if (cVar2 != '\0') {
        if ((param_2 != '\0') && (0 < iVar4)) {
          *(undefined **)(auStackX32 + lVar5 + -0x20) = auStackX32 + lVar5;
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005aec6;
          iVar4 = FUN_18005a5f0(&DAT_180e387e0,iVar4,param_1,FUN_18005a550);
          if (iVar4 == 1) {
            *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005aed7;
            FUN_180053500("Profil aus der Datei passt nicht zur Kamera");
            goto LAB_18005af92;
          }
        }
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005aeef;
        cVar2 = FUN_180032dc0(&DAT_180e35770,auStackX32 + lVar5);
        if (cVar2 == '\0') {
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005af0a;
          FUN_180173b80(&DAT_180e35770,auStackX32 + lVar5,0x1e58);
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005af24;
          FUN_180032570(&DAT_180e35770,&stack0x00002140 + lVar5,0x200);
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005af38;
          FUN_180002890("Wesen: Ortsprofil aus der Datei - %s.",&stack0x00002140 + lVar5);
          *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005af3e;
          DVar3 = GetTickCount();
          DAT_180e397e0 = DVar3 + 10000;
        }
      }
    }
  }
  else {
    if ((param_2 == '\0') || ((DAT_180e397e0 != 0 && ((int)(DVar3 - DAT_180e397e0) < 0))))
    goto LAB_18005af92;
    DAT_180e397e0 = DVar3 + 10000;
    *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ab57;
    iVar4 = FUN_180067100(&DAT_180e23ab0,&DAT_180e387e0,0x200);
    if ((2 < iVar4) && (DAT_180e23b3f == '\0')) {
      *(undefined8 *)(auStackX32 + lVar5 + -0x20) = 0;
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ab8a;
      iVar4 = FUN_18005a5f0(&DAT_180e387e0,iVar4,param_1,FUN_18005a590);
      if (iVar4 == 0) {
        DAT_180e397e4 = 0;
        DAT_180e397e8 = 0;
        goto LAB_18005af92;
      }
      if (iVar4 != 2) {
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005abc5;
        iVar4 = FUN_1800ac1e0(DAT_180e23abc,&DAT_180e397f0,0x10);
        if (0 < iVar4) {
          uVar10 = (undefined4)DAT_180213920;
          uVar11 = (undefined4)((ulonglong)DAT_180213920 >> 0x20);
          auVar9 = _DAT_1801eff10;
          do {
            *(undefined4 *)((longlong)auStackX16 + lVar5) = 0;
            if (DAT_180e375d0 == '\0') {
              *(longlong *)((longlong)&pDStackX8 + lVar5) = (longlong)auStackX16 + lVar5;
              *(undefined **)(auStackX32 + lVar5 + -0x20) = &stack0x00001e80 + lVar5;
              *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ac4b;
              cVar2 = FUN_180032940(&DAT_180e35770,&LAB_18005a700,0);
            }
            else {
              *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ac1c;
              cVar2 = FUN_18003c200(&DAT_180e375d0);
            }
            if ((cVar2 != '\0') &&
               (uVar7 = SUB164(auVar9 >> 0x20,0),
               dVar1 = (double)CONCAT44((uint)((ulonglong)
                                               (*(double *)(&stack0x00001e90 + lVar5) -
                                               (double)*(float *)(param_1 + 1)) >> 0x20) & uVar7,
                                        SUB84(*(double *)(&stack0x00001e90 + lVar5) -
                                              (double)*(float *)(param_1 + 1),0) & SUB164(auVar9,0))
                       + (double)CONCAT44((uint)((ulonglong)
                                                 (*(double *)(&stack0x00001e80 + lVar5) -
                                                 (double)*(float *)param_1) >> 0x20) & uVar7,
                                          SUB84(*(double *)(&stack0x00001e80 + lVar5) -
                                                (double)*(float *)param_1,0) & SUB164(auVar9,0)),
               dVar1 <= (double)CONCAT44(uVar11,uVar10) && (double)CONCAT44(uVar11,uVar10) != dVar1)
               ) {
              uVar6 = (&DAT_180e397f0)[uVar8];
              *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005acf6;
              FUN_180002890("Wesen: die eigene Figur der Liste steht nicht an der Kamera, eine andere Ich-Instanz (%llX, %d von %d) schon - die Liste ist veraltet, das Profil bleibt. Liste neu suchen."
                            ,uVar6,(int)uVar8 + 1,iVar4);
              _DAT_180e24440 = (&DAT_180e397f0)[uVar8];
              DAT_180e397e4 = 0;
              DAT_180e23c08 = 1;
              goto LAB_18005ad10;
            }
            uVar7 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
          } while ((int)uVar7 < iVar4);
        }
        DAT_180e397e4 = DAT_180e397e4 + 1;
        if (DAT_180e397e4 < 3) {
LAB_18005ad10:
          DAT_180e397e0 = DVar3 + 3000;
          goto LAB_18005af92;
        }
        if (DAT_180e375d0 != '\0') {
          if (DAT_180e39870 == '\0') {
            *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005acc4;
            FUN_180002890(
                         "Wesen: die eigene Figur der Liste passt nicht zur Kamera (%d Proben) - das Bytecode-Profil bleibt, die Liste wird neu gesucht."
                         );
            DAT_180e39870 = '\x01';
          }
          DAT_180e397e4 = 0;
          DAT_180e23c08 = 1;
          goto LAB_18005af92;
        }
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ad2d;
        FUN_180002890(
                     "Wesen: das Profil passt nicht zur Kamera (%d Proben in Folge) - es gehoert zu einem anderen Spielstart. Wird verworfen."
                     );
        DAT_180e397e4 = 0;
        *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005ad48;
        FUN_180174230(&DAT_180e35770,0,0x1e58);
        goto LAB_18005ad48;
      }
    }
    DAT_180e397e8 = DAT_180e397e8 + 1;
    if (DAT_180e397e8 == 3) {
      *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005af70;
      FUN_180002890("Wesen: seit 30 s keine eigene Figur mit Klasse %08X in der Liste - das Profil bleibt ungeprueft."
                    ,DAT_180e23abc);
    }
  }
LAB_18005af92:
  *(undefined8 *)((longlong)&uStack40 + lVar5) = 0x18005afa2;
  FUN_180143200(*(ulonglong *)(&stack0x00002340 + lVar5) ^
                (ulonglong)(&stack0xffffffffffffffe0 + lVar5));
  return;
}

