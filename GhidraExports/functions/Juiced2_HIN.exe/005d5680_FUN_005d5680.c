// FUN_005d5680 at 005d5680

void FUN_005d5680(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = 0;
  if (param_1[1] != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(*param_1 + iVar4);
      iVar3 = *param_1 + iVar4;
      if (iVar1 != 0) {
        FUN_0056e3b0(iVar1);
      }
      FUN_005dd790(iVar3 + 0x14);
      FUN_005dd340(iVar3 + 4);
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x28;
    } while (uVar2 < (uint)param_1[1]);
  }
  return;
}

