// FUN_005dd2e0 at 005dd2e0

void FUN_005dd2e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = param_1;
  iVar4 = 0;
  piVar1 = param_1 + 1;
  param_1 = (int *)0x0;
  if (*piVar1 != 0) {
    do {
      iVar5 = *piVar3;
      iVar2 = *(int *)(iVar5 + iVar4);
      iVar5 = iVar5 + iVar4;
      if (iVar2 != 0) {
        FUN_0056e3b0(iVar2);
      }
      piVar1 = (int *)(iVar5 + 0x18);
      FUN_005dd1f0(piVar1);
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        FUN_0056e3b0(iVar2);
      }
      FUN_005dd790(iVar5 + 4);
      param_1 = (int *)((int)param_1 + 1);
      iVar4 = iVar4 + 0x2c;
    } while (param_1 < (int *)piVar3[1]);
  }
  return;
}

