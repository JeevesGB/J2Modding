// FUN_0046346c at 0046346c

void __fastcall FUN_0046346c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = (int *)*param_1; piVar2 != (int *)param_1[1]; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_0056e3b0(*(int *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        FUN_0056e3b0(*(int *)(iVar1 + 0xc));
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      FUN_0056e3b0(iVar1);
    }
  }
  iVar1 = *param_1;
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  return;
}

