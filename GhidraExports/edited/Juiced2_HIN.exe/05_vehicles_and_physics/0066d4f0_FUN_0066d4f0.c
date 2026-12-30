// FUN_0066d4f0 at 0066d4f0

void FUN_0066d4f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  if (*param_1 != 0) {
    param_1 = (int *)((param_1[1] - *param_1) / 0x24);
    if (param_1 != (int *)0x0) {
      iVar3 = 0;
      do {
        iVar1 = *piVar2;
        if (*(int *)(iVar1 + iVar3) != 0) {
          FUN_0056f130();
          *(undefined4 *)(iVar1 + iVar3) = 0;
        }
        iVar3 = iVar3 + 0x24;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    FUN_0056e3b0(*piVar2);
  }
  return;
}

