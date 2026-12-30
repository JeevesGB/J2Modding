// FUN_00677c80 at 00677c80

void FUN_00677c80(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 != (int *)0x0) {
    InterlockedIncrement(param_2 + 1);
  }
  *param_1 = 2;
  if (param_2 != (int *)0x0) {
    uVar1 = InterlockedDecrement(param_2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_1[5] != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    puVar2 = (undefined4 *)FUN_0056e950(0x2c);
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = param_1[5];
      puVar5 = param_1 + 2;
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
      }
      piVar3 = param_2;
      if (param_2 != (int *)0x0) {
        InterlockedIncrement(param_2 + 1);
      }
      FUN_00677ae0(puVar2,piVar3,iVar4,param_1,puVar5);
    }
    FUN_0056e870();
  }
  if (param_2 != (int *)0x0) {
    uVar1 = InterlockedDecrement(param_2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

