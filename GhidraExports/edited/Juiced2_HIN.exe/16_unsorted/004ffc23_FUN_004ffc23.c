// FUN_004ffc23 at 004ffc23

void FUN_004ffc23(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    FUN_004ffc23(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0056e3b0(*(int *)(param_1 + 0x20));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0056e3b0(*(int *)(param_1 + 0x10));
    }
    FUN_0056e3b0(param_1);
    param_1 = iVar1;
  }
  return;
}

