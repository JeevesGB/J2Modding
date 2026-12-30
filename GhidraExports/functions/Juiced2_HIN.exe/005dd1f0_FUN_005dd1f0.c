// FUN_005dd1f0 at 005dd1f0

void FUN_005dd1f0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (param_1[1] != 0) {
    iVar4 = 0;
    do {
      iVar1 = *param_1;
      iVar2 = *(int *)(iVar1 + iVar4);
      if (iVar2 != 0) {
        FUN_0056e3b0(iVar2);
      }
      FUN_005dd790(iVar1 + iVar4 + 8);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (uVar3 < (uint)param_1[1]);
  }
  return;
}

