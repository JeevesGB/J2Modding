// FUN_0044524f at 0044524f

void FUN_0044524f(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    FUN_0044524f(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0056e3b0(*(int *)(param_1 + 0x14));
    }
    FUN_0056e3b0(param_1);
    param_1 = iVar1;
  }
  return;
}

