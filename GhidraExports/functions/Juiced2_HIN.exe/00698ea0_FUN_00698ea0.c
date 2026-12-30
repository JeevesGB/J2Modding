// FUN_00698ea0 at 00698ea0

void __fastcall FUN_00698ea0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  byte *pbVar6;
  undefined *puVar7;
  LONG *unaff_EBP;
  int local_4;
  
  if (param_1[2] == 0) {
    *param_1 = FUN_00698ea0;
    pvVar5 = FUN_00697bf0(0);
    param_1[1] = pvVar5;
    FUN_00619c20("(");
    pbVar6 = FUN_0061a380((undefined1 *)0x0,0);
    puVar7 = FUN_0069a350(pbVar6);
    if (puVar7 == (undefined *)0x0) {
      FUN_0069a1e0(pbVar6);
      puVar7 = FUN_0069a3c0();
    }
    param_1[1] = puVar7;
    FUN_00619c20(")");
  }
  else if (param_1[2] == 1) {
    iVar2 = *(int *)(DAT_007a1034 + 0x84);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iVar2 == 0) {
      FUN_00619650("Dont Know what this label is for %s");
    }
    else {
      iVar2 = *(int *)(DAT_007a1034 + 0x84);
      local_4 = iVar2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      FUN_0069a4e0(&local_4);
      if (iVar2 != 0) {
        iVar3 = *(int *)(*(int *)(iVar2 + 4) + 4);
        uVar4 = InterlockedDecrement(unaff_EBP);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar3 + 4 + iVar2) + 0xc))();
          }
          FUN_0056f130();
          *(undefined4 *)(local_4 + 8) = 3;
          return;
        }
      }
    }
    *(undefined4 *)(local_4 + 8) = 3;
    return;
  }
  return;
}

