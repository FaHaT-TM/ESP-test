// FUN_180067200  entry=00067200 size=312  (reached from rva 0006731a)


undefined8 FUN_180067200(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)0x0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((*(longlong *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x20) == 0)) {
    return 0;
  }
  puVar3 = (undefined8 *)FUN_1800aeaa0();
  puVar7 = (undefined8 *)0x0;
  if (puVar3 == (undefined8 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_180066cc0(puVar3,*(undefined8 *)(param_1 + 0x18));
    puVar7 = puVar9;
    if (iVar1 != 0) {
      puVar7 = puVar3;
    }
  }
  iVar2 = FUN_1800ad070();
  if (0 < iVar2) {
    do {
      if (puVar7 != (undefined8 *)0x0) goto LAB_1800672df;
      puVar4 = (undefined8 *)FUN_1800ad080(puVar9);
      if (puVar4 != puVar3) {
        iVar1 = FUN_180066cc0(puVar4,*(undefined8 *)(param_1 + 0x18));
        if (iVar1 != 0) {
          puVar7 = puVar4;
        }
      }
      uVar8 = (int)puVar9 + 1;
      puVar9 = (undefined8 *)(ulonglong)uVar8;
      iVar2 = FUN_1800ad070();
    } while ((int)uVar8 < iVar2);
  }
  if (puVar7 == (undefined8 *)0x0) {
    FUN_180018e10(param_2,
                  "Liste: keine Wurzel - kein statisches Feld zeigt auf den Anker %llX; nach einer Speicherbereinigung bleibt die Heap-Suche."
                  ,*(undefined8 *)(param_1 + 0x18));
    uVar6 = 0;
  }
  else {
LAB_1800672df:
    *(undefined8 *)(param_1 + 0x48) = *puVar7;
    *(int *)(param_1 + 0x50) = iVar1;
    if (puVar7 == puVar3) {
      puVar5 = (undefined1 *)FUN_1800636c0(" (seine eigene)");
    }
    else {
      puVar5 = &DAT_18017ac33;
    }
    uVar6 = FUN_1800af580(*(undefined4 *)(puVar7 + 4));
    FUN_180018e10(param_2,
                  "Liste: Wurzel des Ankers - statisches Feld +0x%X im Spiegel der Klasse %s%s.",
                  iVar1,uVar6,puVar5);
    uVar6 = 1;
  }
  return uVar6;
}

