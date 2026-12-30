// FUN_00698520 at 00698520

void __fastcall FUN_00698520(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  piVar6 = (int *)param_1[1];
  if (param_1[2] == 0) {
    FUN_00619c20("(");
    pcVar3 = FUN_0061a380((undefined1 *)0x0,0);
    uVar4 = FUN_00698cc0(pcVar3);
    FUN_00619c20(")");
    *param_1 = FUN_00698520;
    puVar5 = FUN_00697bf0(4);
    param_1[1] = puVar5;
    piVar6 = FUN_00571db0();
    iVar7 = FUN_0056e300(0xcc,0x10,0,0,piVar6);
    if (iVar7 != 0) {
      uVar4 = FUN_00697fb0(0,uVar4);
      *puVar5 = uVar4;
      FUN_00698450();
      return;
    }
    *puVar5 = 0;
    FUN_00698450();
  }
  else if (param_1[2] == 1) {
    iVar7 = *(int *)(DAT_007a1034 + 0x84);
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
    }
    piVar8 = (int *)(*piVar6 + 0x84);
    if (iVar7 != *piVar8) {
      if (iVar7 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
      }
      iVar1 = *piVar8;
      *piVar8 = iVar7;
      if (iVar1 != 0) {
        piVar8 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
        uVar2 = InterlockedDecrement(piVar8 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar8 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (iVar7 != 0) {
      piVar8 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
      uVar2 = InterlockedDecrement(piVar8 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar8 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_00698270();
    FUN_00697c40(*piVar6);
    param_1[2] = 3;
    return;
  }
  return;
}

