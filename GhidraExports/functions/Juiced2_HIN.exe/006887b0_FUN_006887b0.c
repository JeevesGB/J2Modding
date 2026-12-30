// FUN_006887b0 at 006887b0

void FUN_006887b0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1;
  iVar3 = *param_1;
  iVar2 = 0;
  if (0 < (param_1[1] - iVar3) / 0x3c) {
    param_1 = (int *)0x0;
    do {
      FUN_00688830(*(int *)((int)param_1 + iVar3 + 0x38),*(int *)((int)param_1 + iVar3 + 0x34),
                   param_2,param_3);
      iVar3 = *piVar1;
      param_1 = param_1 + 0xf;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (piVar1[1] - iVar3) / 0x3c);
  }
  return;
}

